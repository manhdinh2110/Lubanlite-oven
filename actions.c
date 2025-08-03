#include "actions.h"
#include "screens.h"
#include "ui.h"
#include <stdint.h>
#include "images.h"
#include <rtthread.h>
#include <rtdevice.h>
#include <drivers/alarm.h>
#include "fonts.h"
#include <dfs_fs.h>
#include <dfs_posix.h>   
#include <stdio.h>


int check_program=0;
bool flag_start_now=0;
bool flag_favfirst;
#define IDLE_TIMEOUT_MS   30000  

static lv_timer_t *idle_timer = NULL;

lv_obj_t *bg2;
int arc_val = 0;
lv_timer_t *arc_timer = NULL; 

bool change_time=false;
uint8_t hour_change;
uint8_t min_change;
int year_change;
uint8_t month_change;
uint8_t day_change;


uint8_t hour;
uint8_t minute;
uint8_t sec;
uint8_t day;
uint8_t month;
int year;

uint8_t flag_fav;
uint8_t flag_start;
uint8_t flag_pre;
uint8_t flag_preMeat;
uint8_t flag_prePoultry;
uint8_t flag_prePastries;
uint8_t flag_prePizza;
uint8_t flag_Frozen;
uint8_t flag_oper;
uint8_t flag_clean;
uint8_t flag_typeclean;
uint8_t flag_dry_raising;
uint8_t flag_set;

lv_obj_t *demo1;
lv_obj_t *demo2;
lv_obj_t *demo3;
lv_obj_t *demo4;
lv_obj_t *demo5;
lv_obj_t *demo6;
lv_obj_t *sys_info_ram;
lv_obj_t *sys_info_psram;
lv_obj_t *sys_info_fps;
lv_obj_t *temper_clean;

lv_obj_t *set_restore;
lv_obj_t *cont_btn_fav;


volatile bool stop_beep = false;

char buffe_temp_oper[10];
char buffe_hourduration_oper[10];
char buffe_minuteduration_oper[10];
char buffe_minutestart_oper[10];
char buffe_hourstart_oper[10];

char buffe_min_finish[10];
char buffe_hour_finish[10];
char buffe_finish[10];
char buffe_start[10];

 char  buffe_duration[10];
 char buffe_temp_fav[10];

uint8_t hourstart;
uint8_t minstart;
uint8_t minfinish;
uint8_t hourfinish;
int minduration;
uint8_t hourduration;
 uint16_t totalDuration;

int minduration_t;
uint8_t hourduration_t;


 const char * text_name;
const char *name;
 const char *temper;
 const char *index_temper;
 const char *fav_hour_dur;
 const char *fav_min_dur;
const char *mode;
uint8_t index_fav_hour_dur;
uint8_t index_fav_min_dur;
uint8_t index_fav_hour_start;
uint8_t index_fav_min_start;
uint8_t index_fav_temper;

uint8_t int_fav_hour_dur;
uint8_t int_fav_min_dur;
uint8_t flag_back_cancel;

 lv_obj_t *img_gio1;
 lv_obj_t *img_giay1;
 lv_obj_t *img_phut1;



   lv_obj_t *btn_digital;
 lv_obj_t *btn_analog;
 lv_obj_t *set_year;
 lv_obj_t *set_day;
 lv_obj_t *set_month;
 lv_obj_t *set_hour;
 lv_obj_t *set_min;
 lv_obj_t *text_h;
 lv_obj_t *text_m;
 lv_obj_t *cont_time;
 lv_obj_t *cont_clocktype;
lv_obj_t *cont_display;
const char *val;
const char *lang;
const char *header = "Name,Mode,Index_Temper,Temperature,Hour_Duration,Index_hour,Minute_Duration,Index_Minute\n";
 char row1[128]; 

lv_obj_t *Mode;

lv_obj_t *bg1;

lv_obj_t *label_analog;
lv_obj_t *label_digital;

static rt_timer_t alarm_timer = RT_NULL;

 lv_obj_t *cont_btn;
 lv_obj_t *cont_start;
 lv_obj_t *oper_text;
 lv_obj_t *pre_text;
 lv_obj_t *cont_start_fav;

 lv_obj_t *ho_meat;
 lv_obj_t *ho_poultry;
 lv_obj_t *ho_pastries;
 lv_obj_t *ho_frozen;
 lv_obj_t *ho_fav;
 lv_obj_t *ho_clean;
 lv_obj_t *ho_setting;

 lv_obj_t *ho_setting_lang;
 lv_obj_t *ho_setting_time;
 lv_obj_t *ho_setting_light;
 lv_obj_t *ho_setting_bright;


#define MAX_USERS 8    //DEFAULT NUMBER USERS
typedef struct {
    char name[32];
    int mode;
    int index_temper;
    int temper;
    int fav_hour;
    int fav_min;
    const void *img_src;
} user;

user user_list[MAX_USERS];
int user_count = 0;
int user_index;


int hz=3000;
uint8_t am=50;

typedef struct {
    const char *infor_cancel;
    const char *yes_text;
    const char *no_text;

    const char *title_level;
    const char *temp_text;
    const char *dur_text;
    const char *start_text;

    const char *startat_text;
    const char *finishat_text;
    const char *cancel_text;

    const char *language_roller;
    const char *set_time_roller;
    const char *lighting_mode_roller;

    const char *digital;
    const char *analog;


    const char *home_text;
    const char *oper_text;
    const char *pre_text;

    const char *operating_mode_text;
    const char *preset_text;
    const char *favorite_text;
    const char *cleaning_text;
    const char *setting_text;
    const char *recipe_text;
    const char *my_luxhovo_text;

    const char *conventional_text;
    const char *rapid_text;
    const char *bread_text;
    const char *grilling_text;
    const char *fan_grilling_text;
    const char *intensive_grilling_text;
    const char *fan_cook_text;
    const char *pizza_mode_text;
    const char *browsing_text;
    const char *roasting_text;
    const char *defrost_text;
    const char *steam_text;

    const char *meat_text;
    const char *poultry_text;
    const char *pastries_text;
    const char *pizza_text;
    const char *frozen_text;
    const char *raising_text;
    const char *drying_text;

    const char *beef_text;
    const char *pork_text;
    const char *lamb_text;
    const char *veal_text;

    const char *chicken_text;
    const char *duck_text;
    const char *goose_text;
    const char *turkey_text;

    const char *pas_bread_text;
    const char *pas_sponge_text;
    const char *pas_cookie_text;
    const char *pas_tart_text;

    const char *pizza_thin_text;
    const char *pizza_thick_text;
    const char *pizza_frozen_text;

    const char *fro_meat_text;
    const char *fro_fizz_text;
    const char *fro_chip_text;

    const char *clean_hy_text;
    const char *clean_py_text;

    const char *set_language_text;
    const char *set_time_text;
    const char *set_light_text;
    const char *set_tone_text;
    const char *set_brightness_text;
    const char *set_measurement_text;
    const char *set_service_text;
    const char *set_showroom_text;



}LanguageMapping;



LanguageMapping english = {
    "Cancel this program?","Yes","No",
    "Please plug in the probe and choose the desired doneness",
    "Temperature","Duration","Start", 
    "Start at","Finish at","Cancel",
    "Vietnamese\nEnglish","Time\nDisplay\nClock Type","Continous\nECO",
    "Digital","Analog",

    "Home","Operating Modes","Preset Program",
    "Operating Modes", "Preset Program","Favorites","Cleaning","Setting","Recipe","My LUXHOVO",
    "Conventional", "Rapid Preheating","Bread","Grilling","Fan Grilling","Intensive Grilling","Fan Cooking","Pizza","Browsing","Roasting","Defrosting","Steam Cooking",
    "Meat","Poultry","Pastries","Pizza","Frozen Product","Raising Dought","Drying",
    "Beef","Pork","Lamb","Veal",
    "Chicken","Duck","Goose","Turkey",
    "Bread","Sponge cake","Cookie","Tart",
    "Thin case","Thick case","Frozen",
    "Meat","Fish","Chips",
    "Hydrolytic","Pyrolytic",
//Setting
   "Language","Time","Lighting","Tones","Display brightness","Unit of\nmeasurement","Service","Showroom program","Factory reset"
};

LanguageMapping vietnamese = {
    "Hủy chương trình này ?","Có","Không",
    "Vui lòng cắm que đo và chọn mức độ chín mong muốn",
    "Nhiệt độ","Thời gian","Bắt đầu",
    "Bắt đầu","Kết thúc", "Hủy",
    "Tiếng Việt\nTiếng Anh", "Thời gian\nHiển thị\nLoại đồng hồ","Liên tục\nTiết kiệm",
    "Đồng hồ số","Đồng hồ kim",
    "Trang chủ1111","Chế độ hoạt động","Chương trình đặt sẵn",
    "Chế độ\nhoạt động", "Chương trình\nđặt sẵn","Ưa thích","Vệ sinh","Cài đặt","Công thức","My LUXHOVO",
    "Thông thường", "Làm nóng nhanh","Bánh mì","Nướng vỉ","Nướng vỉ\nkết hợp quạt","Nướng cường độ\ncao","Nướng quạt\nđối lưu","Pizza","Nướng vàng","Nướng","Rã đông","Nướng hơi",
    "Thịt","Gia cầm","Bánh","Pizza","Rã đông","Nhào bột","Sấy",
    "Thịt bò","Thịt heo","Thịt cừu","Thịt bê",
    "Thịt gà","Thịt vịt","Thịt ngỗng","Thịt gà tây",
    "Bánh mì","Bánh bông lan","Bánh quy bơ","Bánh tart",
    "Đế mỏng","Đế dày","Đông lạnh",
    "Thịt","Cá","Khoai tây",
    "Thủy phân","Nhiệt phân",
    "Ngôn ngữ","Thời gian","Ánh sáng","Âm thanh","Độ sáng\nmàn hình","Đơn vị","Dịch vụ","Chương trình\nshowroom","Cài đặt gốc"

};


LanguageMapping *current_language = &vietnamese; 



 void set_language()

 {
    lv_label_set_text(objects.home_text, current_language->home_text);
  //  lv_label_set_text(oper_text, current_language->oper_text);
    lv_label_set_text(pre_text, current_language->pre_text);

    lv_label_set_text(ho_meat, current_language->meat_text);
    lv_label_set_text(ho_poultry, current_language->poultry_text);
    lv_label_set_text(ho_pastries, current_language->pastries_text);
    lv_label_set_text(ho_frozen, current_language->frozen_text);
    lv_label_set_text(ho_fav, current_language->favorite_text);
    lv_label_set_text(ho_clean, current_language->cleaning_text);
    lv_label_set_text(ho_setting, current_language->setting_text);


    lv_label_set_text(objects.operating_mode_text, current_language->operating_mode_text);
    lv_label_set_text(objects.preset_text, current_language->preset_text);
    lv_label_set_text(objects.favorite_text, current_language->favorite_text);
    lv_label_set_text(objects.cleaning_text, current_language->cleaning_text);
    lv_label_set_text(objects.setting_text, current_language->setting_text);
    lv_label_set_text(objects.recipe_text, current_language->recipe_text);
    lv_label_set_text(objects.my_luxhovo_text, current_language->my_luxhovo_text);


    lv_label_set_text(objects.conventional_text, current_language->conventional_text);
    lv_label_set_text(objects.rapid_text, current_language->rapid_text);
    lv_label_set_text(objects.bread_text, current_language->bread_text);
    lv_label_set_text(objects.grilling_text, current_language->grilling_text);
    lv_label_set_text(objects.fan_grilling_text, current_language->fan_grilling_text);
    lv_label_set_text(objects.intensive_grilling_text, current_language->intensive_grilling_text);
    lv_label_set_text(objects.fan_cook_text, current_language->fan_cook_text);

    lv_label_set_text(objects.pizza_mode_text, current_language->pizza_mode_text);
    lv_label_set_text(objects.browsing_text, current_language->browsing_text);
    lv_label_set_text(objects.roasting_text, current_language->roasting_text);
    lv_label_set_text(objects.defrost_text, current_language->defrost_text);
    lv_label_set_text(objects.steam_text, current_language->steam_text);


    lv_label_set_text(objects.meat_text, current_language->meat_text);
    lv_label_set_text(objects.poultry_text, current_language->poultry_text);
    lv_label_set_text(objects.pastries_text, current_language->pastries_text);
    lv_label_set_text(objects.pizza_text, current_language->pizza_text);
    lv_label_set_text(objects.frozen_text, current_language->frozen_text);
    lv_label_set_text(objects.raising_text, current_language->raising_text);
    lv_label_set_text(objects.drying_text, current_language->drying_text);

    lv_label_set_text(objects.beef_text, current_language->beef_text);
    lv_label_set_text(objects.pork_text, current_language->pork_text);
    lv_label_set_text(objects.lamb_text, current_language->lamb_text);
    lv_label_set_text(objects.veal_text, current_language->veal_text);

    lv_label_set_text(objects.chicken_text, current_language->chicken_text);
    lv_label_set_text(objects.duck_text, current_language->duck_text);
    lv_label_set_text(objects.goose_text, current_language->goose_text);
    lv_label_set_text(objects.turkey_text, current_language->turkey_text);

    lv_label_set_text(objects.pas_bread_text, current_language->pas_bread_text);
    lv_label_set_text(objects.pas_sponge_text, current_language->pas_sponge_text);
    lv_label_set_text(objects.pas_cookie_text, current_language->pas_cookie_text);
    lv_label_set_text(objects.pas_tart_text, current_language->pas_tart_text);

    lv_label_set_text(objects.pizza_thin_text, current_language->pizza_thin_text);
    lv_label_set_text(objects.pizza_thick_text, current_language->pizza_thick_text);
    lv_label_set_text(objects.pizza_frozen_text, current_language->pizza_frozen_text);

    lv_label_set_text(objects.fro_meat_text, current_language->fro_meat_text);
    lv_label_set_text(objects.fro_fizz_text, current_language->fro_fizz_text);
    lv_label_set_text(objects.fro_chip_text, current_language->fro_chip_text);

    lv_label_set_text(objects.clean_hy_text, current_language->clean_hy_text);
    lv_label_set_text(objects.clean_py_text, current_language->clean_py_text);

    lv_label_set_text(objects.set_language_text, current_language->set_language_text);
    lv_label_set_text(objects.set_time_text, current_language->set_time_text);
    lv_label_set_text(objects.set_light_text, current_language->set_light_text);
    lv_label_set_text(objects.set_tone_text, current_language->set_tone_text);
    lv_label_set_text(objects.set_brightness_text, current_language->set_brightness_text);
    lv_label_set_text(objects.set_measurement_text, current_language->set_measurement_text);
    lv_label_set_text(objects.set_service_text, current_language->set_service_text);
    lv_label_set_text(objects.set_showroom_text, current_language->set_showroom_text);

    lv_label_set_text(objects.obj30, current_language->set_language_text);
    lv_label_set_text(objects.obj34, current_language->set_time_text);
    lv_label_set_text(objects.obj38, current_language->set_light_text);
    lv_label_set_text(objects.obj42, current_language->set_brightness_text);

    lv_label_set_text(ho_setting_lang, current_language->setting_text);
    lv_label_set_text(ho_setting_time, current_language->setting_text);
    lv_label_set_text(ho_setting_light, current_language->setting_text);
    lv_label_set_text(ho_setting_bright, current_language->setting_text);

    lv_label_set_text(objects.obj23, current_language->title_level);
    
    lv_label_set_text(objects.obj8, current_language->temp_text);
    lv_label_set_text(objects.obj9, current_language->dur_text);
    lv_label_set_text(objects.obj7, current_language->start_text);


    lv_label_set_text(objects.obj27, current_language->temp_text);
    lv_label_set_text(objects.obj28, current_language->startat_text);
    lv_label_set_text(objects.obj29, current_language->finishat_text);

    lv_label_set_text(objects.obj25, current_language->cancel_text);

    lv_roller_set_options(objects.language_roller,  current_language->language_roller, LV_ROLLER_MODE_INFINITE);
    lv_roller_set_options(objects.set_time_roller,  current_language->set_time_roller, LV_ROLLER_MODE_INFINITE);
    lv_roller_set_options(objects.lighting_mode_roller,  current_language->lighting_mode_roller, LV_ROLLER_MODE_INFINITE);

    lv_label_set_text(label_digital,  current_language->digital);
    lv_label_set_text(label_analog,  current_language->analog);

    lv_label_set_text(objects.obj12,  current_language->temp_text);
    lv_label_set_text(objects.obj13,  current_language->dur_text);

}


void buzzer_click()
{
    buzzer_beep(hz, am);     
    rt_thread_mdelay(15);

    buzzer_beep(hz, am);      
    rt_thread_mdelay(15);

    buzzer_beep(hz, am);       
    rt_thread_mdelay(10); 
    buzzer_off();
}



static void goto_home_page_cb(lv_timer_t *t)
{
//         val = read_cell("/sdcard/time.csv", 2, 1);
//         LV_LOG_USER("Value read: %s", val);

//  if (strcmp(val, "A") == 0) {
//         LV_LOG_USER("Loaded clock_cir_page");

//         lv_obj_set_style_text_color(label_analog, lv_color_hex(0xfffaf4e8), 0);
//         lv_obj_set_style_text_color(label_digital, lv_color_hex(0xff333333), 0);

//         lv_scr_load(objects.clock_cir_page);
 
//     }
//     else if (strcmp(val, "D") == 0)  {
//                 LV_LOG_USER("Loaded clock_num_page");
//                lv_obj_set_style_text_color(label_digital, lv_color_hex(0xfffaf4e8), 0);
//         lv_obj_set_style_text_color(label_analog, lv_color_hex(0xff333333), 0);
//         lv_scr_load(objects.clock_num_page);
//     }
}





static void global_input_event_cb(lv_event_t * e)
{
    if (idle_timer) {
        lv_timer_reset(idle_timer);
   }
}

void enable_idle_auto_return(lv_obj_t *screen)
{
    lv_obj_add_event_cb(screen, global_input_event_cb, LV_EVENT_ALL, NULL);
    if (!idle_timer) {
        idle_timer = lv_timer_create(goto_home_page_cb, IDLE_TIMEOUT_MS, NULL);
    }
}
 void updated_fav()
 {
    name =read_cell("/sdcard/user1.csv",2,1);
    mode =read_cell("/sdcard/user1.csv",2,2);
    index_temper =read_cell("/sdcard/user1.csv",2,3);
    temper =read_cell("/sdcard/user1.csv",2,4);
    fav_hour_dur =read_cell("/sdcard/user1.csv",2,5);
    fav_min_dur =read_cell("/sdcard/user1.csv",2,6);


    rt_kprintf("Name: %s, Temp: %s,Index: %s,temper: %s,hour: %s,min: %s\n",
         name, mode,index_temper,temper,fav_hour_dur,fav_min_dur);

    lv_label_set_text(objects.obj3, name);
    lv_label_set_text_fmt(objects.obj4,"%s°C",temper);
// free(Name);
// free(Temper);

 }


 void action_goto_opera(lv_event_t * e)
 {

    buzzer_click();
    lv_obj_t *btn = lv_event_get_target(e);
    flag_typeclean=0;
    flag_dry_raising=0;
    flag_clean=0;
   // flag_oper=1;
    flag_pre=0;
    if(btn==objects.obj2)
    {
    flag_oper=0;
    flag_fav=1;
    } 
    else if(btn==objects.operating_mode_btn) 
    {

    flag_oper=1;
    flag_fav=0;
    }
    rt_kprintf("mode = '%d'\n", user_list[user_index].mode);

    //objects.obj2
       // check_program=0;

                lv_obj_set_style_bg_img_src(objects.rapid_btn, &img_02_rapid_preheating, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.conventional_btn, &img_01_conventional, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.bread_btn, &img_03_bread, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.grilling_btn, &img_04_grilling, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.fan_grilling_btn, &img_05_fan_grilling, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.intensive_grilling_btn, &img_06_intensive_grilling, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.fan_cook_btn, &img_07_fan_cooking, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.pizza_mode_btn, &img_08_pizza, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.browsing_btn, &img_09_browning, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.roasting_btn, &img_10_roasting, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.defrost_btn, &img_11_defrosting, LV_PART_MAIN|LV_STATE_DEFAULT);
                lv_obj_set_style_bg_img_src(objects.steam_btn, &img_13_steam_cooking, LV_PART_MAIN|LV_STATE_DEFAULT);

    if(current_language == &english) 
    {
        if(flag_fav==1)
        {
        lv_label_set_text(Mode, "Favorite");
        lv_label_set_text(oper_text,"Favorite" );
        } 
        else  
        {
        lv_label_set_text(oper_text, "Operating Mode");
        lv_label_set_text(Mode, "Operating Mode");

        }

    }

    else 
     {
        if(flag_fav==1)    
        {
        lv_label_set_text(Mode, "Ưa thích");
        lv_label_set_text(oper_text,"Ưa thích");

        }
        else if(flag_oper==1) 
        {
        lv_label_set_text(Mode, "Chế độ hoạt động");
        lv_label_set_text(oper_text,"Chế độ hoạt động");
        }
     }
        lv_scr_load(objects.operating_menu);

       if(flag_fav==1)
       {

        switch (user_list[user_index].mode)
        {

        case 0: 
                lv_obj_set_style_bg_img_src(objects.conventional_btn, &img_01_conventional_1, LV_PART_MAIN|LV_STATE_DEFAULT);                
                break;
        case 1:
                lv_obj_set_style_bg_img_src(objects.rapid_btn, &img_2_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 2:
                lv_obj_set_style_bg_img_src(objects.bread_btn, &img_3_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 3:
                lv_obj_set_style_bg_img_src(objects.grilling_btn, &img_4_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 4:
                lv_obj_set_style_bg_img_src(objects.fan_grilling_btn, &img_5_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 5:
                lv_obj_set_style_bg_img_src(objects.intensive_grilling_btn, &img_6_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 6:
                lv_obj_set_style_bg_img_src(objects.fan_cook_btn, &img_7_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 7:
                lv_obj_set_style_bg_img_src(objects.pizza_mode_btn, &img_8_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 8:
                lv_obj_set_style_bg_img_src(objects.browsing_btn, &img_9_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 9:
                lv_obj_set_style_bg_img_src(objects.roasting_btn, &img_10_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 10:
                lv_obj_set_style_bg_img_src(objects.defrost_btn, &img_11_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        case 11:
                lv_obj_set_style_bg_img_src(objects.steam_btn, &img_13_88, LV_PART_MAIN|LV_STATE_DEFAULT);
                break;
        }

       }

 }
 void action_goto_preset(lv_event_t * e)
 {

    buzzer_click();
    flag_clean=0;
    flag_typeclean=0;
    flag_dry_raising=0;
    flag_oper=0;
    //flag_pre=1;
      //  check_program=1;
    lv_scr_load(objects.preset_menu);
    flag_clean=0;
flag_fav=0;
 }
 void action_goto_clean(lv_event_t * e)
 {
    buzzer_click();
    flag_dry_raising=0;
    lv_scr_load(objects.cleaning_menu);
    flag_clean=1;
    if(current_language == &english) lv_label_set_text(Mode, "Cleaning");
    else lv_label_set_text(Mode, "Vệ sinh");
    flag_oper=0;
    flag_pre=0;
    flag_fav=0;
 }






bool load_all_users_from_csv(const char *filename)
{
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        rt_kprintf("Không mở được %s\n", filename);
        return false;
    }

    char line[128];
    fgets(line, sizeof(line), fp); 

    user_count = 0;
    while (fgets(line, sizeof(line), fp) && user_count < MAX_USERS) {
        user *u = &user_list[user_count];
        char img_name[32];

        sscanf(line, "%[^,],%d,%d,%d,%d,%d,%[^,\r\n]",
               u->name, &u->mode, &u->index_temper, &u->temper,
               &u->fav_hour, &u->fav_min, img_name);

        // if (strcmp(img_name, "img_chic") == 0) u->img_src = &img_chic;
        // else if (strcmp(img_name, "img_beef") == 0) u->img_src = &img_beef;
        // else u->img_src = NULL;
        rt_kprintf("User %d:\n", user_count);
        rt_kprintf("  Name        : %s\n", u->name);
        rt_kprintf("  Mode        : %d\n", u->mode);
        rt_kprintf("  Index Temp  : %d\n", u->index_temper);
        rt_kprintf("  Temp        : %d°C\n", u->temper);
        rt_kprintf("  Time        : %dh %dm\n", u->fav_hour, u->fav_min);
        rt_kprintf("  Image Name  : %s\n", img_name);
        rt_kprintf("-----------------------------\n");

        user_count++;
    }

    fclose(fp);
    return true;
}


// bool clear_all_users(const char *filename)
// {
//     FILE *fp = fopen(filename, "w");  
//     if (!fp) {
//         rt_kprintf("Không thể mở file %s để xóa dữ liệu\n", filename);
//         return false;
//     }

//     fprintf(fp, "name,mode,index_temper,temper,fav_hour,fav_min,image\n");

//     fclose(fp);

//     user_count = 0;
//     memset(user_list, 0, sizeof(user_list));
//     rt_kprintf("Đã xóa toàn bộ dữ liệu người dùng trong %s\n", filename);
//     return true;
// }



bool clear_all_users_keep_user0(const char *filename)
{
    FILE *fp = fopen(filename, "w"); 
    if (!fp) {
        rt_kprintf("Không thể mở file %s để xóa dữ liệu\n", filename);
        return false;
    }

    fprintf(fp, "name,mode,index_temper,temper,fav_hour,fav_min,image\n");


    strcpy(user_list[0].name, "Name");
   user_list[0].mode= 1;
    user_list[0].index_temper = 0;
    user_list[0].temper = 220;
    user_list[0].fav_hour = 1;
    user_list[0].fav_min = 30;
    strcpy(user_list[0].img_src, "img_chic");  
    user *u = &user_list[0];
    fprintf(fp, "%s,%d,%d,%d,%d,%d,%s\n",
            u->name,
            u->mode,
            u->index_temper,
            u->temper,
            u->fav_hour,
            u->fav_min,
            "img_chic"  
    );

    fclose(fp);

    user tmp = user_list[0];  
    memset(user_list, 0, sizeof(user_list)); 
    user_list[0] = tmp;  
    user_count = 1;

    rt_kprintf("Đã xóa tất cả người dùng, chỉ giữ lại user[0]\n");
    return true;
}
// bool clear_all_users_keep_user0(const char *filename)
// {
//     FILE *fp = fopen(filename, "w");  
//     if (!fp) {
//         rt_kprintf("Không thể mở file %s để xóa dữ liệu\n", filename);
//         return false;
//     }

//     fprintf(fp, "name,mode,index_temper,temper,fav_hour,fav_min,image\n");

//     memset(&user_list[0], 0, sizeof(user));  
//     strcpy(user_list[0].name, "User0");
//     strcpy(user_list[0].mode, "default");
//     user_list[0].index_temper = 0;
//     user_list[0].temper = 0;
//     user_list[0].fav_hour = 0;
//     user_list[0].fav_min = 0;
//     strcpy(user_list[0].img_src, "img_chic");  

//     fprintf(fp, "%s,%s,%d,%d,%d,%d,%s\n",
//             user_list[0].name,
//             user_list[0].mode,
//             user_list[0].index_temper,
//             user_list[0].temper,
//             user_list[0].fav_hour,
//             user_list[0].fav_min,
//             user_list[0].img_src
//     );

//     fclose(fp);

//     memset(&user_list[1], 0, sizeof(user) * (MAX_USERS - 1));
//     user_count = 1;

//     rt_kprintf("Đã xóa tất cả người dùng và khôi phục user[0] về mặc định\n");
//     return true;
// }


bool add_user_to_csv(const char *filename, user *u)
{
    FILE *fp = fopen(filename, "a"); // a = append
    if (!fp) {
        rt_kprintf("Không mở được %s để ghi\n", filename);
        return false;
    }

    fprintf(fp, "%s,%d,%d,%d,%d,%d,%s\n",
            u->name,
            u->mode,
            u->index_temper,
            u->temper,
            u->fav_hour,
            u->fav_min,
            "img_chic" 
    );

    fclose(fp);
    return true;
}


bool save_all_users_to_csv(const char *filename)
{
    FILE *fp = fopen(filename, "w");
    if (!fp) {
        rt_kprintf("Không mở được %s để ghi lại\n", filename);
        return false;
    }

    fprintf(fp, "name,mode,index,temp,hour,min,img\n"); 
if (user_count == 0) {
    user *u = &user_list[0]; // user vừa tạo
    fprintf(fp, "%s,%d,%d,%d,%d,%d,%s\n",
            u->name, u->mode, u->index_temper, u->temper,
            u->fav_hour, u->fav_min,
            "img_chic"
    );
} else {
    for (int i = 0; i < user_count; i++) {
        user *u = &user_list[i];
        fprintf(fp, "%s,%d,%d,%d,%d,%d,%s\n",
                u->name, u->mode, u->index_temper, u->temper,
                u->fav_hour, u->fav_min,
                "img_chic"  
        );
    }
}
 rt_kprintf(" để ghi lại\n");
    fclose(fp);
    return true;
}


 void action_goto_setting(lv_event_t * e)
 {
buzzer_click();
                lv_scr_load(objects.setting_menu);
load_all_users_from_csv("/sdcard/users.csv");

 }
 void action_goto_recipe(lv_event_t * e)
 {
           //     lv_scr_load(objects.setting_menu);
// user new_user = {
//     .name = "My Pizza",
//     .mode = "My Pizza111",
//     .index_temper = 0,
//     .temper = 200,
//     .fav_hour = 1,
//     .fav_min = 30,
//     .img_src = &img_chic
// };

// add_user_to_csv("/sdcard/users.csv", &new_user);
buzzer_click();

if (user_count >= 1) {
        // sửa người thứ 0
        strcpy(user_list[0].name, "Bánh mì");
        user_list[0].temper = 220;
        user_list[0].fav_hour = 0;
        user_list[0].fav_min = 15;
        user_list[0].img_src = &img_chic;

        save_all_users_to_csv("/sdcard/users.csv");
    }

 }

void action_goto_luxhovo(lv_event_t * e)
{

    buzzer_click();

}


 typedef struct {
    lv_obj_t *btn;
    const char *label;
    const char *label_vi;
    const char *img_src;
} btn_label_map_t;

lv_obj_t *image_select;





void display_time()
{

    // int fps = 0;
    // float value;
    // float value1;

    // fps = fbdev_draw_fps();
    // value = cpu_load_average();




    // int int_part = (int)value;
    // int frac_part = (int)((value - int_part) * 100);  
    // lv_label_set_text_fmt(sys_info_psram, "cpu load: %d.%02d", int_part, frac_part);
    // lv_label_set_text_fmt(sys_info_fps, "fps: %02d FPS", fps);



    // value1 = ((float)(get_mem_used())) / (1024.0 * 1024.0);
    // int int_ram = (int)value1;
    // int frac_ram = (int)((value1 - int_ram) * 100);
    // lv_label_set_text_fmt(sys_info_ram, "mem: %d.%02dMB", int_ram, frac_ram);



    time_t now = time(RT_NULL);
    struct tm *tm_now = localtime(&now);
    hour = tm_now->tm_hour;
    minute = tm_now->tm_min;
    sec=tm_now->tm_sec;
    day=tm_now->tm_mday;
    month=tm_now->tm_mon;
    year=tm_now->tm_year;

    lv_label_set_text_fmt(objects.real_time_text, "%02d:%02d", hour,minute);

    //lv_label_set_text_fmt(sys_info_psram, "cpu load: %.2f", value);





    if(strcmp(val, "A") == 0)
    {


        int sec_angle = 3600 * sec / 60;
        int min_angle = 3600 * minute / 60 + 60 * sec / 60;
        int hour_angle = 3600 * (hour % 12) / 12 + 300 * minute / 60;
    if(sec>29)
    {
                lv_obj_set_pos(img_giay1, 640, 300);
                lv_img_set_pivot(img_giay1, 0.5, 0);
                sec_angle-=1800;
    }
    else
    {
        lv_img_set_pivot(img_giay1, 0.5, 125);
        lv_obj_set_pos(img_giay1, 640, 175);

    }

        lv_img_set_angle(img_gio1, hour_angle);
        lv_img_set_angle(img_phut1, min_angle);
        lv_img_set_angle(img_giay1, sec_angle);
}
else
{
        char buf[16];
    snprintf(buf, sizeof(buf), "%02d:%02d", hour,minute);
    lv_label_set_text(objects.obj0, buf);
    lv_coord_t x = lv_obj_get_x(objects.obj0) + lv_obj_get_width(objects.obj0) + 8; // 
    lv_obj_set_pos( objects.obj1, x, lv_obj_get_y(objects.obj0));
}

    // if (!objects.real_time_text) {
    //     objects.real_time_text = lv_label_create(lv_layer_top());
    //     lv_obj_align(objects.real_time_text, LV_ALIGN_TOP_RIGHT, -10, 10);
    //     lv_obj_add_flag(objects.real_time_text, LV_OBJ_FLAG_IGNORE_LAYOUT);
    //     lv_label_set_text(objects.real_time_text, "--:--");

    //     lv_timer_create(update_time_cb, 1000, NULL); // bắt đầu cập nhật
    // }

}

void one1_shot_cb(lv_timer_t * timer)
{
        display_time();
}

void one_shot_cb(lv_timer_t * timer)
{
        val = read_cell("/sdcard/time.csv", 2, 1);
        lang= read_cell("/sdcard/language.csv", 2, 1);
        LV_LOG_USER("Value read: %s", val);
            if (strcmp(lang, "V") == 0) {
        current_language = &vietnamese;
            }
            else if (strcmp(lang, "E") == 0) 
            {
        current_language = &english;

            }
 set_language();
    if (strcmp(val, "A") == 0) {
        LV_LOG_USER("Loaded clock_cir_page");

        lv_obj_set_style_text_color(label_analog, lv_color_hex(0xfffaf4e8), 0);
        lv_obj_set_style_text_color(label_digital, lv_color_hex(0xff333333), 0);

        lv_scr_load(objects.clock_cir_page);
 
    }
    else if (strcmp(val, "D") == 0)  {
                LV_LOG_USER("Loaded clock_num_page");
               lv_obj_set_style_text_color(label_digital, lv_color_hex(0xfffaf4e8), 0);
        lv_obj_set_style_text_color(label_analog, lv_color_hex(0xff333333), 0);
        lv_scr_load(objects.clock_num_page);
    }
        LV_LOG_USER("Fixed read");

        lv_timer_del(timer);
}




// void create_time_label_once(void)
// {
//    static lv_style_t style;
//    lv_style_init(&style);
//     objects.real_time_text = lv_label_create(lv_layer_top());
//     lv_obj_add_flag(objects.real_time_text, LV_OBJ_FLAG_IGNORE_LAYOUT); 

//    lv_label_set_text(objects.real_time_text, "00:00:00");
//   // lv_style_set_text_color(&style, int_color_hex(0xFF0000));
//    lv_obj_add_style(objects.real_time_text, &style, 0);  
//    lv_obj_set_style_text_font(objects.real_time_text, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
//    lv_timer_create(display_time, 1000, NULL);
// }



 void btn_event_handler(lv_event_t * e)
{
   buzzer_click();


   lv_event_code_t code = lv_event_get_code(e);
   if(code == LV_EVENT_CLICKED) {
        lv_scr_load(objects.home);
        lv_obj_set_style_text_color(objects.real_time_text, lv_color_hex(0xfffaf4e8), 0);
        // lv_obj_set_style_text_color(sys_info_ram, lv_color_hex(0xfffaf4e8), 0);
        // lv_obj_set_style_text_color(sys_info_psram, lv_color_hex(0xfffaf4e8), 0);
        // lv_obj_set_style_text_color(sys_info_fps, lv_color_hex(0xfffaf4e8), 0);


    }
}

// void update_time_cb(lv_timer_t *timer)
// {
//          time_t now = time(RT_NULL);

//          struct tm *tm_now = localtime(&now);

//      hour = tm_now->tm_hour;
//      minute = tm_now->tm_min;
//      sec=tm_now->tm_sec;
//     // snprintf(tesst,sizeof(tesst),"%02d:%02d:%02d",hour,minute,sec);
//     // rt_kprintf(tesst);
//     char buf[16];
//     snprintf(buf, sizeof(buf), "%02d:%02d", hour,minute);

//     lv_label_set_text(objects.obj0, buf);
// lv_coord_t x = lv_obj_get_x(objects.obj0) + lv_obj_get_width(objects.obj0) + 8; // 
// lv_obj_set_pos( objects.obj1, x, lv_obj_get_y(objects.obj0));


//     //rt_kprintf(buf);
//   //  lv_label_set_text(time_label, buf);
// }
static void anim_ready_cb(lv_anim_t * a)
{

    //lv_obj_add_flag(cont_start, LV_OBJ_FLAG_HIDDEN);
    lv_obj_clear_flag(cont_btn, LV_OBJ_FLAG_HIDDEN);
    lv_obj_clear_flag(objects.base_selection,LV_OBJ_FLAG_CLICKABLE);
    lv_anim_t b;
    lv_anim_init(&b);
    lv_anim_set_var(&b, cont_btn); 

    lv_anim_set_values(&b, 1280, 1232);  
    lv_anim_set_time(&b, 700);  
    lv_anim_set_exec_cb(&b, (lv_anim_exec_xcb_t)lv_obj_set_x);
    lv_anim_start(&b);



}

static void anim_ready_fav_cb(lv_anim_t * a)
{

    //lv_obj_add_flag(cont_start, LV_OBJ_FLAG_HIDDEN);
    lv_obj_clear_flag(cont_btn_fav, LV_OBJ_FLAG_HIDDEN);
    lv_obj_clear_flag(objects.favorite_selection,LV_OBJ_FLAG_CLICKABLE);
    lv_anim_t b;
    lv_anim_init(&b);
    lv_anim_set_var(&b, cont_btn_fav); 

    lv_anim_set_values(&b, 1280, 1232);  
    lv_anim_set_time(&b, 700);  
    lv_anim_set_exec_cb(&b, (lv_anim_exec_xcb_t)lv_obj_set_x);
    lv_anim_start(&b);

}




void cb_position()
{
    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, cont_start); 
    lv_anim_set_values(&a, 1280, 806);  
    lv_anim_set_time(&a, 600);  
    lv_anim_set_exec_cb(&a, (lv_anim_exec_xcb_t)lv_obj_set_x);
    lv_anim_start(&a);
}

void cb_fav_position()
{
    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, cont_start_fav); 
    lv_anim_set_values(&a, 1280, 806);  
    lv_anim_set_time(&a, 600);  
    lv_anim_set_exec_cb(&a, (lv_anim_exec_xcb_t)lv_obj_set_x);
    lv_anim_start(&a);
}





void cb_return_position()
{
    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, cont_start); 
    lv_anim_set_values(&a, 806, 1280);  
    lv_anim_set_time(&a,600);  
    lv_anim_set_exec_cb(&a, (lv_anim_exec_xcb_t)lv_obj_set_x);
    lv_anim_set_ready_cb(&a, anim_ready_cb);

lv_anim_start(&a);
}

void cb_fav_return_position()
{
    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, cont_start_fav); 
    lv_anim_set_values(&a, 806, 1280);  
    lv_anim_set_time(&a,600);  
    lv_anim_set_exec_cb(&a, (lv_anim_exec_xcb_t)lv_obj_set_x);
    lv_anim_set_ready_cb(&a, anim_ready_fav_cb);

lv_anim_start(&a);
}



void action_goto_cont_start(lv_event_t * e)
{

    lv_roller_set_selected(objects.base_start_at_hour_roller,hour,LV_ANIM_ON);
    lv_roller_set_selected(objects.base_start_at_min_roller,minute,LV_ANIM_ON);
   int selected_hour = lv_roller_get_selected(objects.base_duration_hour_roller);
   int selected_min = lv_roller_get_selected(objects.base_duration_min_roller);

    hourfinish= selected_hour+hour;
    minfinish=selected_min+minute;
    lv_label_set_text_fmt(objects.base_finish_min, "%02d",minfinish);
    lv_label_set_text_fmt(objects.base_finish_hour, "%02d",hourfinish);


    cb_position();
    lv_obj_add_flag(cont_btn, LV_OBJ_FLAG_HIDDEN);
    lv_obj_set_pos(cont_btn, 1179, 155);
    lv_obj_add_flag(objects.base_selection,LV_OBJ_FLAG_CLICKABLE);
}
void action_goto_cont_fav_start(lv_event_t * e)
{

    lv_roller_set_selected(objects.favor_start_at_hour_roller,hour,LV_ANIM_ON);
    lv_roller_set_selected(objects.favor_start_at_min_roller,minute,LV_ANIM_ON);
    int selected_hour = lv_roller_get_selected(objects.favor_duration_hour_roller);
    int selected_min = lv_roller_get_selected(objects.favor_duration_min_roller);
    hourfinish= selected_hour+hour;
    minfinish=selected_min+minute;
    lv_label_set_text_fmt(objects.favor_finish_min, "%02d",minfinish);
    lv_label_set_text_fmt(objects.favor_finish_hour, "%02d",hourfinish);
    cb_fav_position();
    lv_obj_add_flag(cont_btn_fav, LV_OBJ_FLAG_HIDDEN);
    lv_obj_set_pos(cont_btn_fav, 1179, 155);
    lv_obj_add_flag(objects.favorite_selection,LV_OBJ_FLAG_CLICKABLE);

}
void action_goto_off_cont_start(lv_event_t * e)
{
    cb_return_position();
}


void action_goto_off_cont_fav_start(lv_event_t * e)
{
    cb_fav_return_position();
}



 void roller_touch_event_cb(lv_event_t * e)
 {

    lv_event_code_t code = lv_event_get_code(e);
    lv_obj_t *roller = lv_event_get_target(e);

    if(code == LV_EVENT_PRESSED) {
            if(roller==objects.base_temperature_roller)
    {
        lv_obj_set_style_text_color(objects.base_temperature_roller, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }
            else if(roller==objects.base_duration_hour_roller)
    {
        lv_obj_set_style_text_color(objects.base_duration_hour_roller, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }
            else if(roller==objects.favor_temperature_roller)
    {
        lv_obj_set_style_text_color(objects.favor_temperature_roller, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }

            else if(roller==objects.favor_duration_hour_roller)
    {
        lv_obj_set_style_text_color(objects.favor_duration_hour_roller, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }

            else if(roller==objects.favor_duration_min_roller)
    {
        lv_obj_set_style_text_color(objects.favor_duration_min_roller, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }


    }
    else if(code == LV_EVENT_RELEASED) {

            if(roller==objects.base_temperature_roller)
    {
    lv_obj_set_style_text_color(objects.base_temperature_roller, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }


                if(roller==objects.base_duration_hour_roller)
    {
    lv_obj_set_style_text_color(objects.base_duration_hour_roller, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }

            else if(roller==objects.favor_temperature_roller)
    {
        lv_obj_set_style_text_color(objects.favor_temperature_roller, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }
            else if(roller==objects.favor_duration_hour_roller)
    {
        lv_obj_set_style_text_color(objects.favor_duration_hour_roller, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }

            else if(roller==objects.favor_duration_min_roller)
    {
        lv_obj_set_style_text_color(objects.favor_duration_min_roller, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 

    }


    }

 }

 void action_goto_base_selection(lv_event_t * e)
 {
 //   play_beep();
    buzzer_click();
    lv_obj_t *btn = lv_event_get_target(e);
if(flag_fav==1)
{
    if(user_index==11) 
    {
        lv_label_set_text(objects.favor_name_text, "Name");
    }
    else if(user_index<user_count) 
    {
        lv_label_set_text(objects.favor_name_text, user_list[user_index].name);
    } 
    if(btn==objects.conventional_btn)
    {
        user_list[user_index].mode=1;
        lv_label_set_text(objects.favor_process_name, "Conventional");
    }
    else if(btn==objects.rapid_btn)
    {
        user_list[user_index].mode=2;
        lv_label_set_text(objects.favor_process_name, "Làm nóng nhanh");
    }
    lv_roller_set_selected(objects.favor_duration_hour_roller,user_list[user_index].fav_hour,LV_ANIM_OFF);
    lv_roller_set_selected(objects.favor_duration_min_roller,user_list[user_index].fav_min,LV_ANIM_OFF);
    lv_roller_set_selected(objects.favor_temperature_roller,user_list[user_index].index_temper,LV_ANIM_OFF);
    lv_scr_load(objects.favorite_selection);

}
else
{
    if(btn==objects.raising_btn)
    {
        flag_dry_raising=1;
        flag_prePastries=0;
        flag_preMeat=0;
        lv_label_set_text(Mode, "Raising Dough");
    }
    if(btn==objects.drying_btn)
    {
    //     lv_img_set_src(bg1, "L:/Py.png");
    flag_prePastries=0;
        flag_dry_raising=1;
        flag_preMeat=0;
        //flag_oper=1;
        lv_label_set_text(Mode, "Drying");
    }

    if(btn==objects.chicken_btn)
    {
        flag_prePoultry=1;
    }
    if(btn==objects.goose_btn)
    {
        flag_prePoultry=3;
    }
    if(btn==objects.turkey_btn)
    {
        flag_prePoultry=4;
    }
    if(btn==objects.duck_btn)
    {
        flag_prePoultry=2;
    }

    if(btn==objects.pas_bread_btn)
    {
    flag_prePastries=1;
    }

    if(btn==objects.pas_sponge_btn)
    {
    flag_prePastries=2;
    }


    if(btn==objects.pas_cooki_btn)
    {
    flag_prePastries=3;
    }

    if(btn==objects.pas_tart_btn)
    {
    flag_prePastries=4;
    }


    if(btn==objects.conventional_btn)

    {
    }

if(btn==objects.clean_hy_btn)
{
    lv_obj_add_flag(objects.base_temperature_roller, LV_OBJ_FLAG_HIDDEN);
    lv_obj_clear_flag(temper_clean, LV_OBJ_FLAG_HIDDEN);
    lv_label_set_text(temper_clean, "100");
    lv_label_set_text_fmt(objects.run_fixed_temp, "%s°C","100");
    lv_obj_set_style_text_color(temper_clean, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT);
    flag_typeclean=1;
}
else if(btn==objects.clean_py_btn)
{
    flag_typeclean=2;
    lv_obj_add_flag(objects.base_temperature_roller, LV_OBJ_FLAG_HIDDEN);
    lv_obj_clear_flag(temper_clean, LV_OBJ_FLAG_HIDDEN);
    lv_label_set_text(temper_clean, "500");
    lv_label_set_text_fmt(objects.run_fixed_temp, "%s°C","500");
    lv_obj_set_style_text_color(temper_clean, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT);
}
else
{
    lv_obj_clear_flag(objects.base_temperature_roller, LV_OBJ_FLAG_HIDDEN);
    lv_obj_add_flag(temper_clean, LV_OBJ_FLAG_HIDDEN);
    lv_roller_set_selected(objects.base_temperature_roller,30,LV_ANIM_ON);
    lv_roller_set_selected(objects.base_start_at_hour_roller,0,LV_ANIM_ON);
    lv_roller_set_selected(objects.base_duration_min_roller,0,LV_ANIM_ON);
    lv_label_set_text_fmt(objects.base_finish_hour, "%02d",hour);
    lv_label_set_text_fmt(objects.base_finish_min, "%02d",minute);

}

    if(btn== objects.pork_btn)
    {
        flag_preMeat=2;
    }


 if(flag_pre==2&&flag_oper==0 && flag_typeclean==0)
{
     if(current_language == &english) lv_label_set_text(Mode, "Poultry");
     else lv_label_set_text(Mode, "Gia cầm");
}
else if(flag_pre==3&&flag_oper==0 && flag_typeclean==0 )
{
     if(current_language == &english) lv_label_set_text(Mode, "Pastries");
     else lv_label_set_text(Mode, "Bánh ngọt");
}
else if(flag_pre==4&&flag_oper==0 && flag_typeclean==0 )
{
    lv_label_set_text(Mode, "Pizza");
}
else if(flag_pre==5&&flag_oper==0 && flag_typeclean==0)
{
    if(current_language == &english) lv_label_set_text(Mode, "Frozen Products");
    else lv_label_set_text(Mode, "Sản phẩm đông lạnh");
}


// if(flag_preMeat==1&&flag_oper==0)
// {
//     // lv_img_set_src(objects.base_process_picture, "L:/beef_134.png");
//     // lv_label_set_text(objects.base_process_name, "Beef");

//  }

// else if(flag_preMeat==2)
// {
//         lv_img_set_src(objects.base_process_picture, "L:/PORK_134.png");
//         lv_label_set_text(objects.base_process_name, "Pork");
//             lv_label_set_text( objects.run_process_name, "Pork");

// }

// else if(flag_preMeat==3&&flag_oper==0)
// {
//          lv_img_set_src(objects.base_process_picture, "L:/LAMB_134.png");
//         lv_label_set_text(objects.base_process_name, "Lamb");
//             lv_label_set_text( objects.run_process_name, "Lamb");

// }

// else if(flag_preMeat==4&&flag_oper==0)
// {
//         lv_img_set_src(objects.base_process_picture, "L:/VEAL_134.png");
//         lv_label_set_text(objects.base_process_name, "Veal");
//         lv_label_set_text( objects.run_process_name, "Veal");
// }

// else if(flag_preMeat==4)
// {
//         lv_img_set_src(objects.base_process_picture, "L:/VEAL_134.png");
//         lv_label_set_text(objects.base_process_name, "Veal");

// }


// else if(btn==objects.grilling_btn)
// {
//                 lv_label_set_text(objects.obj8, "Grilling");

// }
// else if(objects.fan_grilling_btn)
// {
//                 lv_label_set_text(objects.obj8, "Fan Grilling");

// }
// else if(objects.intensive_grilling_btn)
// {
//                 lv_label_set_text(objects.obj8, "Intensive Grilling");

// }

    lv_roller_set_selected(objects.base_start_at_hour_roller,hour,LV_ANIM_ON);
    lv_roller_set_selected(objects.base_start_at_min_roller,minute,LV_ANIM_ON);
                        lv_scr_load(objects.base_selection);

}
 btn_label_map_t mappings[] = {
    {objects.conventional_btn,     "Conventional", "Thông thường","L:/Con134.png"},
    {objects.rapid_btn,            "Rapid Preheating","Làm nóng nhanh","L:/Rapid134.png"},
    {objects.bread_btn,            "Bread","Bánh mì","L:/Bread134.png"},
    {objects.grilling_btn,         "Grilling","Nướng vỉ","L:/Grill134.png"},
    {objects.fan_grilling_btn,     "Fan Grilling","Nướng vỉ\nkết hợp quạt","L:/F_grill134.png"},
    {objects.intensive_grilling_btn, "Intensive Grilling","Nướng cường độ\ncao","L:/Inten_134.png"},
    {objects.fan_cook_btn,         "Fan cooking","Nướng quạt\nđối lưu","L:/F_cooking134.png"},
    {objects.pizza_mode_btn,       "Pizza","Pizza", "L:/Pizza134.png"},
    {objects.browsing_btn,         "Browsing","Nướng vàng \nbề mặt ","L:/Brown134.png"},
    {objects.roasting_btn,         "Roasting","Nướng","L:/Roasting134.png"},
    {objects.defrost_btn,          "Defrosting","Rã đông","L:/Defrost134.png"},
    {objects.steam_btn,            "Steam Cooking","Nướng hơi","L:/Steam_cook134.png"},



    {objects.chicken_btn ,            "Chicken","Thịt gà","L:/Chicken_134.png"},
    {objects.duck_btn,            "Duck","Thịt vịt","L:/Duck_134.png"},
    {objects.goose_btn,            "Goose","Thịt ngỗng","L:/Goose_134.png"},
    {objects.turkey_btn,            "Turkey","Thịt gà tây","L:/TURKEY_134.png"},

    //Steam_cook134

    // /Steam_cook_ECO134
    {objects.pas_bread_btn,            "Bread","Bánh mì","L:/Bread_134.png"},
    { objects.pas_sponge_btn,            "Sponge Cake","Bánh bông lan","L:/Cake_134.png"},
    {objects.pas_cooki_btn,            "Cookies","Bánh quy bơ","L:/Cookie_134.png"},
    {objects.pas_tart_btn,            "Tart","Tart","L:/Tart_134.png"},

    {objects.fro_chip_btn,            "Chips","Khoai tây","L:/Chips_134.png"},
    {objects.fro_fish_btn,            "Fish","Cá","L:/Fish_134.png"},
    {objects.fro_meat_btn,            "Meat","Thịt","L:/Meat_134.png"},
    {objects.pork_btn,            "Pork","Thịt heo","L:/PORK_134.png"},

    {objects.pizza_thin_btn,            "Thin base","Đế mỏng","L:/Thin_134.png"},
    {objects.pizza_thick_btn,            "Thick base","Đế dày","L:/Thick_134.png"},
    {objects.pizza_frozen_btn,            "Frozen","Sản phẩm\nđông lạnh","L:/Frozen_134.png"},

    { objects.clean_hy_btn,            "Hydrolytic","Thủy phân","L:/Hy_134.png"},
    {objects.clean_py_btn,            "Pyrolytic","Nhiệt phân","L:/Py_134.png"},

    {objects.raising_btn,            "Raising","Nhào bột","L:/Raising.png"},
    {objects.drying_btn,            "Drying","Sấy","L:/Drying.png"},
};

if(flag_favfirst)
{
if (user_list[user_index].mode >= 0 && user_list[user_index].mode < 12) {
    const char *label = (current_language == &english)
                        ? mappings[user_list[user_index].mode].label
                        : mappings[user_list[user_index].mode].label_vi;

    lv_label_set_text(objects.run_process_name, label);
    lv_label_set_text(objects.favor_process_name, label);
    lv_img_set_src(objects.base_process_picture, mappings[user_list[user_index].mode].img_src);
    flag_favfirst=false;
}
}
if(flag_fav==1)
{
    for (int i = 0; i <12; i++) {
        if (btn == mappings[i].btn) {
           
            const char *label_t = (current_language == &english) 
                                ? mappings[i].label 
                                : mappings[i].label_vi;

            lv_label_set_text( objects.run_process_name, label_t);
            lv_label_set_text(objects.favor_process_name, label_t);
            lv_img_set_src(objects.base_process_picture, mappings[i].img_src);
            user_list[user_index].mode=i;
            break;
        }
    }

}
else {
    for (int i = 0; i < sizeof(mappings)/sizeof(mappings[0]); i++) {
        if (btn == mappings[i].btn) {
           
        const char *label_t = (current_language == &english) 
                            ? mappings[i].label 
                            : mappings[i].label_vi;

            lv_label_set_text( objects.run_process_name, label_t);
            lv_label_set_text(objects.base_process_name, label_t);
            lv_img_set_src(objects.base_process_picture, mappings[i].img_src);
            break;
        }
    }
}
 }
 void action_goto_pre_meat(lv_event_t * e)
 {
    buzzer_click();
    flag_prePastries=0;
    flag_pre=1;
    lv_scr_load(objects.pre_meat);
    if(flag_pre==1 &&flag_oper==0 && flag_typeclean==0 )
    {
        if(current_language == &english) lv_label_set_text(Mode, "Meat");
        else lv_label_set_text(Mode, "Thịt");
    }
           // lv_label_set_text(Mode,"Meat");
 }
 void action_goto_pre_poultry(lv_event_t * e)
 {
    buzzer_click();
    flag_preMeat=0;
    flag_pre=2;
    flag_prePastries=0;
    lv_scr_load(objects.pre_poutry);

    
 }
 void action_goto_pre_pastries(lv_event_t * e)
 {
    buzzer_click();
    flag_preMeat=0;
    flag_pre=3;
    lv_scr_load(objects.pre_pastries);

    
 }
 void action_goto_pre_pizza(lv_event_t * e)
 {
    buzzer_click();
    flag_preMeat=0;
    flag_prePastries=0;
    flag_pre=4;
    lv_scr_load(objects.pre_pizza);

 }
 void action_goto_pre_frozen(lv_event_t * e)
 {
    buzzer_click();
    flag_pre=5;
    flag_prePastries=0;
    flag_preMeat=0;
    lv_scr_load(objects.pre_frozen_product);

 }
 void action_goto_level_selection(lv_event_t * e)
 {
    buzzer_click();
    lv_obj_t *btn = lv_event_get_target(e);

    if(current_language == &english) lv_label_set_text(objects.pre_mode_name, "Meat");
    else lv_label_set_text(objects.pre_mode_name, "Thịt");

if(btn==objects.beef_btn)
{
    flag_pre=0;
    flag_preMeat=1;
    if(current_language == &english) 
    {
            lv_label_set_text(objects.base_process_name, "Beef");
            lv_label_set_text(objects.level_process_name, "Beef");
            lv_label_set_text( objects.run_process_name, "Beef");


    }
    else
    {
            lv_label_set_text(objects.base_process_name, "Thịt bò");
            lv_label_set_text(objects.level_process_name, "Thịt bò");
            lv_label_set_text( objects.run_process_name, "Thịt bò");

    }


            lv_img_set_src(objects.level_process_picture, "L:/beef_134.png");
            lv_img_set_src(objects.base_process_picture, "L:/beef_134.png");

            

}
// else if(btn==objects.pork_btn)
// {
//             flag_preMeat=2;
//             lv_label_set_text(objects.obj38, "Pork");
//             lv_img_set_src(objects.level_process_picture, "L:/PORK_134.png");

// }
else if(btn==objects.lamb_btn)
{
    flag_pre=0;
            flag_preMeat=3;
    if(current_language == &english) 
    {
        lv_label_set_text(objects.base_process_name, "Lamb");
        lv_label_set_text(objects.level_process_name, "Lamb");
        lv_label_set_text( objects.run_process_name, "Lamb");

    }
    else
    {
        lv_label_set_text(objects.base_process_name, "Thịt cừu");
        lv_label_set_text(objects.level_process_name, "Thịt cừu");
        lv_label_set_text( objects.run_process_name, "Thịt cừu");

    }


        lv_img_set_src(objects.level_process_picture, "L:/LAMB_134.png");
                lv_img_set_src(objects.base_process_picture, "L:/LAMB_134.png");

}
else if(btn==objects.veal_btn)
{
    flag_pre=0;
    flag_preMeat=4;
    if(current_language == &english) 
    {
        lv_label_set_text(objects.base_process_name, "Veal");
        lv_label_set_text(objects.level_process_name, "Veal");
        lv_label_set_text( objects.run_process_name, "Veal");

    }
    else
    {
        lv_label_set_text(objects.base_process_name, "Thịt bê");
        lv_label_set_text(objects.level_process_name, "Thịt bê");
        lv_label_set_text( objects.run_process_name, "Thịt bê");

    }

    lv_img_set_src(objects.level_process_picture, "L:/VEAL_134.png");
                    lv_img_set_src(objects.base_process_picture, "L:/VEAL_134.png");

}
        lv_scr_load(objects.level_selection);


 }

 void action_goto_favor_selection(lv_event_t * e)
 {
    buzzer_click();
    flag_start=1;
    lv_label_set_text(objects.favor_name_text,name);
    lv_label_set_text_fmt(objects.run_fixed_temp,"%s°C",temper);

    lv_roller_set_selected(objects.favor_start_at_hour_roller,hour,LV_ANIM_ON);
    lv_roller_set_selected(objects.favor_start_at_min_roller,minute,LV_ANIM_ON);
    lv_scr_load(objects.favorite_selection);

 }
 void action_goto_home(lv_event_t * e)
{
//       


buzzer_click();

    lv_obj_set_pos(cont_start, 1280, 154);
    lv_obj_set_pos(cont_start_fav, 1280, 154);

  //cb_return_position();
              if(flag_back_cancel) 
              {
                if(flag_fav) lv_scr_load(objects.favorite_selection);
                else lv_scr_load(objects.base_selection);
                flag_back_cancel=0;

              }
            else lv_scr_load(objects.home);
        


// if (objects.running_page != NULL)
// {
//     lv_obj_del(objects.running_page);
//     objects.running_page = NULL;
// }


    stop_beep=true;

            lv_label_set_text(demo4, "Cancel this program?");
            lv_obj_set_pos(demo4, 276, 78);
            lv_obj_set_pos(demo2, 306, 148);
            lv_label_set_text(demo3, "Yes");
            lv_obj_clear_flag(demo5, LV_OBJ_FLAG_HIDDEN);


    buzzer_off();
    if(arc_timer!=0)
    {
        lv_timer_pause(arc_timer); 


    }
            lv_obj_add_flag(objects.obj32, LV_OBJ_FLAG_CLICKABLE);





}


static lv_timer_t *one_shot_timer = NULL;


// callback beep
// void run_beep_timer_cb(lv_timer_t *t) {
//      lv_timer_del(t);
//   for(int i=0;i<30;i++)
//   {
//         buzzer_beep(3, 70);
//         rt_thread_mdelay(100);
//         buzzer_off();
//         rt_thread_mdelay(100);
//     }
// }

void beep_thread_entry(void *param) {

    for (int i = 0; i < 60; i++) {
        if (stop_beep) return;
        buzzer_beep(3000, 70);
        rt_thread_mdelay(100);
        buzzer_off();
        rt_thread_mdelay(100);
    }
}

void start_beep_thread() {
    stop_beep =false;
    rt_thread_t thread = rt_thread_create("beep", beep_thread_entry, NULL, 1024, 20, 10);
    if (thread != RT_NULL)
        rt_thread_startup(thread);
}


// void run_timer_cb(lv_timer_t *timer) {
//         arc_val++;
//         lv_arc_set_range(objects.obj26,0,1);
//         lv_arc_set_value( objects.obj26, 1);
        
//         if(arc_val%60==0)
//         {
//         minduration+=1;
//         if(minduration>59)
//         {
//             hourduration+=1;
//             minduration=0;
//         }


//         }
//             lv_label_set_text_fmt(objects.run_count_down, "%02d:%02d",hourduration,minduration);
//         rt_kprintf("hourr: %02d:%02d",hourduration,minduration);
// }

static bool arc_timer_first_run = true;

void arc_timer_cb(lv_timer_t *timer) {
        rt_kprintf("ALARM ");
// if ((bool)(timer->user_data)) {
//     arc_val = 0;
//     timer->user_data = (void*)false;
// }
if(hourduration==0 && minduration==0)
{
        arc_val++;
        lv_arc_set_range(objects.obj26,0,1);
        lv_arc_set_value( objects.obj26, 1);
        
        if(arc_val%60==0)
        {
        minduration_t+=1;
        if(minduration_t>59)
        {
            hourduration_t+=1;
            minduration_t=0;
        }


        }
            lv_label_set_text_fmt(objects.run_count_down, "%02d:%02d",hourduration_t,minduration_t);
            rt_kprintf("hourr: %02d:%02d",hourduration_t,minduration_t);

} 
else
{
    if (arc_val < totalDuration) {  
        arc_val++;

        lv_arc_set_value(objects.obj26, arc_val);
        
        if(arc_val%60==0)
        {
        minduration-=1;
        if(minduration<0)
        {
            hourduration-=1;
            minduration=59;
        }


        }
            lv_label_set_text_fmt(objects.run_count_down, "%02d:%02d",hourduration,minduration);
        rt_kprintf("hourr: %02d:%02d",hourduration,minduration);
        rt_kprintf("hourr: %02d",arc_val);

        if (hourduration == 0 && minduration == 0) {
    if(current_language == &english) lv_label_set_text(demo4, "Cooking complete !");
     else lv_label_set_text(demo4, "Nấu xong ! ");
            lv_obj_set_pos(demo4, 320, 84);
            lv_obj_set_pos(demo2, 380, 144);
            lv_label_set_text(demo3, "OK");
            lv_obj_add_flag(demo5, LV_OBJ_FLAG_HIDDEN);
            lv_timer_pause(timer); 
            bg2 = lv_img_create(objects.running_page);

    //             if(flag_typeclean==1)
    // {

    //     lv_img_set_src(bg2, "L:/Hy_Blur.png");

    // }
    //   else if (flag_typeclean==2)
    // {
    //     lv_img_set_src(bg2, "L:/Py_Blur.png");

    // }
    //  else
    // {
    //     lv_img_set_src(bg2, "L:/bg2.png");

    // }
        if(flag_typeclean==1 && flag_pre ==0 &&flag_oper==0)
    {

        lv_img_set_src(bg2, "L:/Hy_Blur.png");

    }
      else if (flag_typeclean==2 && flag_pre ==0 &&flag_oper==0 )
    {
        lv_img_set_src(bg2, "L:/Py_Blur.png");

    }
    else if(flag_preMeat==1 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Beef_Blur.png");

    }
        else if(flag_preMeat==2 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Pork_blur.png");

    }
    else if(flag_preMeat==3 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Lamb_blur.png");

    }
    else if(flag_prePoultry==1 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Chicken_blur.png");

    }
     else
    {
        lv_img_set_src(bg2, "L:/bg2.png");

    }


        //lv_img_set_src(bg2, "L:/bg2.png");
        lv_obj_set_pos(bg2, 0, 60);
        lv_obj_set_size(bg2, 1280, 480);
      //   create_user_widget_my_stop_page(objects.running_page, 50); 
     dropdown_show();
     //   lv_scr_load(objects.home);
 //lv_timer_create(run_beep_timer_cb, 600, NULL);
        start_beep_thread();
        lv_obj_move_foreground(demo1);
        lv_obj_clear_flag(objects.obj24, LV_OBJ_FLAG_CLICKABLE);
        lv_obj_add_flag(objects.home_bar_13, LV_OBJ_FLAG_HIDDEN);

    return;
}
    }
}
}

// void start_timer()
// {


//     time_t now = time(NULL);
//     struct tm p_tm;
//     now += totalDuration;
//     gmtime_r(&now, &p_tm);

//     struct rt_alarm_setup setup = {0};
//     setup.wktime = p_tm;

//     if (bake_alarm)
//         rt_alarm_delete(bake_alarm);
//     gmtime_r(&now, &p_tm);

//     setup.wktime = p_tm;
//     bake_alarm = rt_alarm_create(arc_timer_cb,  &setup);
//     if (bake_alarm) {
//         bake_alarm->flag = RT_ALARM_ONESHOT;
//         rt_alarm_start(bake_alarm);
//             rt_alarm_start_once(bake_alarm, totalDuration * 1000);

//     }

//     // Start UI countdown
//   //  ui_timer = lv_timer_create(countdown_update_cb, 1000, NULL);
// }



void anim_height_cb(void *var, int32_t v) {
    lv_obj_set_y((lv_obj_t *)var, v);  
}

void dropdown_show(void) {
    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a, demo1);
    lv_anim_set_values(&a, -290, 150); 
    lv_anim_set_time(&a, 500);      
    lv_anim_set_exec_cb(&a, anim_height_cb);
    lv_anim_start(&a);
}

void dropdown_hide(void) {
    lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_var(&a,  demo1);
    lv_anim_set_values(&a, 150, -290); 
    lv_anim_set_time(&a, 1);      
    lv_anim_set_exec_cb(&a, anim_height_cb);
    lv_anim_start(&a);
}
void destroy_user_widget_my_stop_page(int startWidgetIndex)
{
    for (int i = 0; i < 6; i++) {
        lv_obj_t *obj = ((lv_obj_t **)&objects)[startWidgetIndex + i];
        if (obj != NULL) {
            lv_obj_del(obj);
            ((lv_obj_t **)&objects)[startWidgetIndex + i] = NULL;
        }
    }
}








void Time_data(lv_obj_t *_objects_temper,lv_obj_t *_objects_min_dur,lv_obj_t *_objects_hour_dur,lv_obj_t *_objects_min_start,lv_obj_t *_objects_hour_start)
{
    // lv_roller_get_selected_str(objects.base_temperature_roller,buffe_temp_oper,sizeof(buffe_temp_oper)); 
    // lv_roller_get_selected_str(objects.base_duration_min_roller,buffe_minuteduration_oper,sizeof(buffe_minuteduration_oper));
    // lv_roller_get_selected_str(objects.base_duration_hour_roller,buffe_hourduration_oper,sizeof(buffe_hourduration_oper)); 
    // lv_roller_get_selected_str(objects.base_start_at_min_roller,buffe_minutestart_oper,sizeof(buffe_minuteduration_oper));
    // lv_roller_get_selected_str(objects.base_start_at_hour_roller,buffe_hourstart_oper,sizeof(buffe_hourstart_oper));
    
    lv_roller_get_selected_str(_objects_temper,buffe_temp_oper,sizeof(buffe_temp_oper)); 
    lv_roller_get_selected_str(_objects_min_dur,buffe_minuteduration_oper,sizeof(buffe_minuteduration_oper));
    lv_roller_get_selected_str(_objects_hour_dur,buffe_hourduration_oper,sizeof(buffe_hourduration_oper)); 
    lv_roller_get_selected_str(_objects_min_start,buffe_minutestart_oper,sizeof(buffe_minuteduration_oper));
    lv_roller_get_selected_str(_objects_hour_start,buffe_hourstart_oper,sizeof(buffe_hourstart_oper));



    minduration= atoi(buffe_minuteduration_oper);  
    minstart=atoi(buffe_minutestart_oper);
    hourduration=atoi(buffe_hourduration_oper);
    hourstart=atoi(buffe_hourstart_oper);


    minfinish= minduration+minstart;
    hourfinish=hourduration+hourstart;
    if(flag_clean==0) lv_label_set_text_fmt(objects.run_fixed_temp, "%s°C",buffe_temp_oper);

   // lv_label_set_text( objects.run_fixed_temp, buffe_temp_oper);
//"°C"
    if(minfinish>59)
    {
        minfinish-=60;
        hourfinish+=1;
    }

    // snprintf(buffe_duration, sizeof(buffe_duration), "%02d:%02d",hourduration,minduration);
    // snprintf(buffe_finish, sizeof(buffe_finish), "%02d:%02d",hourfinish,minfinish);
    // snprintf(buffe_start, sizeof(buffe_start), "%02d:%02d",hourstart,minstart);
    lv_label_set_text_fmt(objects.run_count_down, "%02d:%02d",hourduration,minduration);
    lv_label_set_text_fmt(objects.run_start_time, "%02d:%02d",hourstart,minstart);
    lv_label_set_text_fmt(objects.run_finish_time, "%02d:%02d",hourfinish,minfinish);

}

void time_roller(lv_obj_t *_objects_t,int start,int num,int step)
{
                char roller_options[1024] = "";
            for (int i = start; i <= num; i += step) 
            {
            char buf[8];
            if (i < num)
            snprintf(buf, sizeof(buf), "%d\n", i); 
            else
            snprintf(buf, sizeof(buf), "%d", i);    
            strcat(roller_options, buf);
            lv_roller_set_options(_objects_t, roller_options, LV_ROLLER_MODE_INFINITE);

            }


}
void run_oven()
{

        rt_kprintf("Total hour:  %02d minute:%02d",hourduration,minduration);


        if (arc_timer == NULL) {
           //  rt_kprintf("Ham nay");
        arc_val=0;
        // if(hourduration==0 && minduration==0)
        // {
        //     rt_kprintf("Ham nay la 00");
            arc_timer = lv_timer_create(arc_timer_cb, 1000, NULL);  
       // }
        // else
        // {
        //     rt_kprintf("Ham nay la 0111");

        // arc_timer = lv_timer_create(arc_timer_cb, 1000, NULL);  


        // } 
    }
    else
    {
  lv_timer_resume(arc_timer); 

    }
}

lv_obj_t *btn_start;


void alarm_callback(void *parameter) {
    rt_kprintf(" Alarm callback: Đã đến 9:30!\n");
}



void set_alarm(uint8_t hour,uint8_t min) {
     lv_arc_set_value( objects.obj26, 0);
    struct tm alarm_tm;
    time_t alarm_time, now = time(NULL);

    struct tm *now_tm = localtime(&now);

    alarm_tm = *now_tm;
    alarm_tm.tm_hour = hour;
    alarm_tm.tm_min  = min;
    alarm_tm.tm_sec  = 0;

    alarm_time = mktime(&alarm_tm);

    if (alarm_time <= now) {
        alarm_tm.tm_mday += 1;
        alarm_time = mktime(&alarm_tm);
    }
    rt_kprintf(" Hẹn giờ báo thức cho %s", asctime(&alarm_tm));

    rt_tick_t delay_ticks = (alarm_time - now) * RT_TICK_PER_SECOND;

    alarm_timer = rt_timer_create("alarm",run_oven , RT_NULL,
                                  delay_ticks, RT_TIMER_FLAG_ONE_SHOT| RT_TIMER_FLAG_SOFT_TIMER);
    if (alarm_timer != RT_NULL) {
        rt_timer_start(alarm_timer);
    }

}


static const char *current_bg_path = NULL;

void change_background(const char *new_path)
{
    if (current_bg_path && strcmp(current_bg_path, new_path) == 0)
        return; 
    if (current_bg_path)
        lv_img_cache_invalidate_src(current_bg_path);  

    lv_img_set_src(bg1, new_path);  
    current_bg_path = new_path;
}


void action_goto_running_page(lv_event_t * e)
{
    buzzer_click();

    cb_return_position();
    cb_fav_return_position();
    lv_obj_t *btn = lv_event_get_target(e);
    lv_obj_t *label = lv_obj_get_child(btn, 0); 
    if (bg2 != NULL) {
        lv_obj_del(bg2);
        bg2 = NULL;
    }
    // if (bg1 != NULL) {
    //     lv_img_cache_invalidate_src(bg1);  
    // }
    lv_img_cache_set_size(2);

        if(flag_typeclean==1 && flag_pre ==0 &&flag_oper==0)
    {
           // change_background("L:/Hy.png");
    lv_img_set_src(bg1, "L:/Hy.png");

    }
      else if (flag_typeclean==2 && flag_pre ==0 &&flag_oper==0 )
    {
    lv_img_set_src(bg1, "L:/Py.png");
           // change_background("L:/Py.png");

    }
    else if(flag_preMeat==1 && flag_clean==0 &&flag_oper==0 )
    {
    lv_img_set_src(bg1, "L:/Beef.png");

         //   change_background("L:/Beef.png");
    }
        else if(flag_preMeat==2 && flag_clean==0 &&flag_oper==0)
    {
    lv_img_set_src(bg1, "L:/Pork.png");
    //   lv_img_set_src(bg1, "L:/Pork.png");
    //    change_background("L:/Pork.png");

    }
    else if(flag_preMeat==3 && flag_clean==0 &&flag_oper==0 )
    {
        lv_img_set_src(bg1, "L:/Lamb.png");

    }
    else if(flag_prePoultry==1 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg1, "L:/Chicken.png");

    }
    else if(flag_prePastries==1 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg1, "L:/bread.png");

    }
    else if(flag_prePastries==2 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg1, "L:/Cake.png");

    }
//flag_pre

    else if(flag_prePastries==3 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg1, "L:/cookie.png");

    }
    else if(flag_prePastries==4 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg1, "L:/Tart.png");

    }
    else if(flag_pre==4 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg1, "L:/pizza.png");

    }
     else
    {
        lv_img_set_src(bg1, "L:/bg1.png");

    }


    //    lv_arc_set_value( objects.obj26, arc_val);
    // if(btn==demo5)
    // {
        
    // }

if(btn==demo5)
{
        flag_start=2;
      //  updated_fav();

        // hourduration=atoi(fav_hour_dur);
        // minduration=atoi(fav_min_dur);

        // uint8_t hour_finish=hour+ hourduration;
        // uint8_t min_finish=minute+ minduration;

        // lv_label_set_text_fmt(objects.run_fixed_temp, "%d°C",user_list[user_index].temper);
        // lv_label_set_text(objects.run_process_name, mode);
        // lv_label_set_text_fmt(objects.run_start_time, "%02d:%02d",hour,minute);
        // rt_kprintf("hour: %s,min:%s",hour,minute);
        // lv_label_set_text_fmt(objects.run_finish_time, "%02d:%02d",hour_finish,min_finish);

        rt_kprintf("Run now123333\n");

        // totalDuration=hourduration*60*60+minduration*60;
        // rt_kprintf("totalDuration: %d",totalDuration);
        // lv_obj_add_flag(objects.obj24, LV_OBJ_FLAG_CLICKABLE);
        
 lv_timer_resume(arc_timer); 
        // arc_timer = lv_timer_create(arc_timer_cb, 1000, NULL);  
        // if (bg2 != NULL) {
        //     lv_obj_del(bg2);
        //     bg2 = NULL;
        // }
        // lv_scr_load(objects.running_page);
        // lv_obj_set_y(demo1, -290); 
        // lv_arc_set_range(objects.obj26,0,totalDuration);

}
else
{
    arc_val = 0;
    minduration_t=0;
    hourduration_t=0;
    minduration=0;
    hourduration=0;


if(flag_fav==1&&flag_start==1)
{




           rt_kprintf("Check");

    Time_data(
        objects.favor_temperature_roller,
        objects.favor_duration_min_roller,
        objects.favor_duration_hour_roller,
        objects.favor_start_at_min_roller,
        objects.favor_start_at_hour_roller);
        lv_roller_get_selected_str(objects.favor_temperature_roller,buffe_temp_fav,sizeof(buffe_temp_fav)); 
        index_fav_temper = lv_roller_get_selected(objects.favor_temperature_roller); 
       
         if(text_name==NULL)
        {
            text_name=name;
        }
       
     //   sprintf(row1, "%s,%s,%d,%s,%d,%d\n", text_name, "Conventional",index_fav_temper,buffe_temp_fav,hourduration,minduration);
       // write_csv_to_sdcard("/sdcard/user1.csv",header,row1);
     //  int temper_int=atoi(buffe_temp_fav);

        if(user_index==11)
        {
user new_user;
memset(&new_user, 0, sizeof(user));  // clear

strncpy(new_user.name, text_name, sizeof(new_user.name)-1);
strncpy(new_user.mode, "TestMode", sizeof(new_user.mode)-1);
new_user.index_temper = index_fav_temper;
new_user.temper = atoi(buffe_temp_fav);
new_user.fav_hour = hourduration;
new_user.fav_min = minduration;



rt_kprintf("Will save: %s,%s,%d,%d,%d,%d\n",
           new_user.name,
           new_user.mode,
           new_user.index_temper,
           new_user.temper,
           new_user.fav_hour,
           new_user.fav_min);
       //    new_user.img_src);

add_user_to_csv("/sdcard/users.csv", &new_user);
        rt_kprintf("Save data new");


        }
        else 
        
        {
        rt_kprintf("Save data old");

        user_list[user_index].index_temper=index_fav_temper;
        user_list[user_index].temper=atoi(buffe_temp_fav);
        user_list[user_index].fav_hour=hourduration;
        user_list[user_index].fav_min=minduration;
        save_all_users_to_csv("/sdcard/users.csv");

        }

        lv_label_set_text(objects.run_fixed_temp, buffe_temp_fav);
}
else
{
 Time_data(
    objects.base_temperature_roller,
    objects.base_duration_min_roller,
    objects.base_duration_hour_roller,
    objects.base_start_at_min_roller,
    objects.base_start_at_hour_roller);
 }
}

    if (label != NULL && lv_obj_check_type(label, &lv_label_class)) {
    const char *text = lv_label_get_text(label);
        if (strcmp(text, "Start") == 0) {
            arc_val=0;
    }
        totalDuration=hourduration*60*60+minduration*60;
        rt_kprintf("Total duration: %d",totalDuration);
        lv_obj_add_flag(objects.obj24, LV_OBJ_FLAG_CLICKABLE);
        lv_obj_clear_flag(objects.home_bar_13, LV_OBJ_FLAG_HIDDEN);



    if ((hourstart < hour)  || (hourstart == hour && minstart <= minute) || (hourstart==23 && hour==1)) 
    {
 rt_kprintf("hourstart %d,hour %d,minstart %d,minute %d",hourstart,hour,minstart,minute);

    lv_label_set_text_fmt(objects.run_start_time, "%02d:%02d",hour,minute);
    minfinish= minduration+minute;
    hourfinish=hourduration+hour;
if(hourduration==0 && minduration==0)
{

        lv_label_set_text_fmt(objects.run_finish_time, "%02d:%02d",0,0);
}
else
{
        lv_label_set_text_fmt(objects.run_finish_time, "%02d:%02d",hourfinish,minfinish);
}

   // one_shot_timer = lv_timer_create(run_oven, 0, NULL);
    run_oven();
    }
    else
    {
    set_alarm(hourstart,minstart) ;
    }

    //    one_shot_timer = lv_timer_create(run_oven, totalDuration*1000, NULL);
    //    one_shot_timer = lv_timer_create(run_oven, 1000, NULL);

       if (bg2 != NULL) {
            lv_obj_del(bg2);
            bg2 = NULL;
        }
        lv_scr_load(objects.running_page);
        lv_obj_set_y(demo1, -290); 
        lv_arc_set_range(objects.obj26,0,totalDuration);
        }
        }

 void action_goto_stop_page(lv_event_t * e)
 {

    buzzer_click();
    //  flag_back_cancel=0;
        lv_timer_pause(arc_timer); 
        bg2 = lv_img_create(objects.running_page);
    const char *id = lv_event_get_user_data(e);
    if(strcmp(id, "back") == 0) {
        flag_back_cancel=1;
            lv_obj_set_pos(cont_start, 1280, 154);
            lv_obj_set_pos(cont_start_fav, 1280, 154);

    }
    else if(strcmp(id, "Cancel") == 0) {
        flag_back_cancel=0;

    }
    //             if(flag_typeclean==1)
    // {

    //     lv_img_set_src(bg2, "L:/Hy_Blur.png");

    // }
    //   else if (flag_typeclean==2)
    // {
    //     lv_img_set_src(bg2, "L:/Py_Blur.png");

    // }
    //  else
    // {
    //     lv_img_set_src(bg2, "L:/bg2.png");

    // }

        if(flag_typeclean==1 && flag_pre ==0 &&flag_oper==0)
    {

        lv_img_set_src(bg2, "L:/Hy_Blur.png");

    }
      else if (flag_typeclean==2 && flag_pre ==0 &&flag_oper==0 )
    {
        lv_img_set_src(bg2, "L:/Py_Blur.png");

    }
    else if(flag_preMeat==1 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Beef_Blur.png");

    }
        else if(flag_preMeat==2 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Pork_blur.png");

    }
    else if(flag_preMeat==3 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Lamb_blur.png");


    }
    else if(flag_prePoultry==1 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Chicken_bur.png");

    }

        else if(flag_prePastries==1 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/bread_blur.png");

    }
    else if(flag_prePastries==2 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Cake_blur.png");

    }

    else if(flag_prePastries==3 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/cookie_blur.png");

    }
    else if(flag_prePastries==4 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/Tart_Blur.png");

    }
        else if(flag_pre==4 && flag_clean==0 &&flag_oper==0)
    {
        lv_img_set_src(bg2, "L:/pizza_blur.png");

    }
     else
    {
        lv_img_set_src(bg2, "L:/bg2.png");

    }
    if(current_language == &english) 
    {
    lv_label_set_text(demo4,  "Cancel this program?");
    lv_label_set_text(demo3,  "Yes");
    lv_label_set_text(demo6,   "No");

    }
     else 
     {
    lv_label_set_text(demo4,  "Hủy chương trình này ?");
    lv_label_set_text(demo3,  "Có");
    lv_label_set_text(demo6,   "Không");
     }




      //  lv_img_set_src(bg2, "L:/bg2.png");
        lv_obj_set_pos(bg2, 0, 60);
        lv_obj_set_size(bg2, 1280, 480);
        dropdown_show();
        lv_obj_move_foreground(demo1);
        lv_obj_clear_flag(objects.obj24, LV_OBJ_FLAG_CLICKABLE);
        lv_obj_add_flag(objects.home_bar_13, LV_OBJ_FLAG_HIDDEN);

        
 }




void action_goto_back(lv_event_t * e)
 {
buzzer_click();
    cb_return_position();
  //  cb_fav_return_position();
        lv_obj_set_pos(cont_start_fav, 1280, 154);

    lv_obj_t *cur = lv_scr_act();



     if(cur==objects.favorite_name_edit)
{
   //     text_name = lv_textarea_get_text(objects.name_edit);
        if(text_name==NULL)
        {
            text_name=name;
        }

                 //   lv_obj_set_pos(cont_start_fav, 1280, 154);

        lv_label_set_text(objects.favor_name_text, text_name);
        lv_scr_load(objects.favorite_selection);
 }
        if (cur == objects.preset_menu || cur==objects.operating_menu||cur==objects.favorite_menu||cur==objects.setting_menu||cur==objects.cleaning_menu) {
            lv_scr_load(objects.home);
        }
        if(cur==objects.base_selection &&flag_oper==1 &&flag_clean==0)
        {
            lv_scr_load(objects.operating_menu);

        }
        if(cur==objects.pre_meat||cur==objects.pre_poutry||cur==objects.pre_pastries||cur==objects.pre_pizza||cur==objects.pre_frozen_product)
        {
            lv_scr_load(objects.preset_menu);

        }

        if(cur==objects.base_selection &&flag_dry_raising==1)
        {
            lv_scr_load(objects.preset_menu);

        }


        if(cur==objects.level_selection)
        {
            lv_scr_load(objects.pre_meat);

        }
        if(cur==objects.base_selection && flag_pre==2 &&flag_oper==0 &&flag_clean==0 &&flag_dry_raising==0)
        {
            lv_scr_load(objects.pre_poutry);

        }

        if(cur==objects.base_selection && flag_pre==3&&flag_oper==0 && flag_clean==0 && flag_dry_raising==0)
        {
            lv_scr_load(objects.pre_pastries);

        }
        if(cur==objects.base_selection && flag_pre==4&&flag_oper==0 && flag_clean==0 && flag_dry_raising==0)
        {
            lv_scr_load(objects.pre_pizza);
        }
        if(cur==objects.base_selection && flag_pre==5&&flag_oper==0 && flag_clean==0 && flag_dry_raising==0)
        {
            lv_scr_load(objects.pre_frozen_product);
        }
        if(cur==objects.base_selection && flag_preMeat==2&&flag_oper==0&& flag_clean==0 && flag_dry_raising==0)
        {
            lv_scr_load(objects.pre_meat);

        }
        if (cur == objects.base_selection && flag_oper==0 &&flag_clean==0 &&
            (flag_preMeat == 1 || flag_preMeat == 3 || flag_preMeat == 4)&&flag_pre==0)
        {
            lv_scr_load(objects.level_selection);
        }



//set_system_time

//  if(cur==objects.base_selection && flag_preMeat==1)
// {
//                             lv_scr_load(objects.level_selection);

//  }
//  if(cur==objects.base_selection && flag_preMeat==3)
// {
//                             lv_scr_load(objects.level_selection);

//  }
//  if(cur==objects.base_selection && flag_preMeat==4)
// {
//                             lv_scr_load(objects.level_selection);

//  }
 //flag_preMeat
//            lv_obj_add_event_cb(obj, temper_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);

 if(cur==objects.favorite_selection)
{
                            // updated_fav();
                            lv_scr_load(objects.favorite_menu);
}

 if(cur==objects.set_light||cur==objects.set_brightness)
    {
        lv_scr_load(objects.setting_menu);
    }

if(cur==objects.set_time)
{
if(change_time)
{
    set_system_time(2025,1,2,hour_change,min_change);
}
    lv_scr_load(objects.setting_menu);

}


if(cur==objects.set_language)
{

   int selected = lv_roller_get_selected(objects.language_roller);
switch (selected) {
    case 0: 
    current_language = &vietnamese;
    write_csv_to_sdcard( "/sdcard/language.csv","language\n","V\n");

    set_language();
    lv_scr_load(objects.setting_menu);
    break;
    case 1: 
    current_language = &english;
    write_csv_to_sdcard( "/sdcard/language.csv","language\n","E\n");
    set_language();
    lv_scr_load(objects.setting_menu);
    break;
   // case 1: 




}
}



 if(cur==objects.running_page)
{

        if(flag_fav) 
        {
    lv_scr_load(objects.favorite_selection);


        }
        
        else 
        {
        lv_scr_load(objects.base_selection);

        }
if(arc_timer!=0)
{
        lv_timer_pause(arc_timer); 
}
        lv_obj_add_flag(objects.obj24, LV_OBJ_FLAG_CLICKABLE);
        lv_obj_clear_flag(objects.home_bar_13, LV_OBJ_FLAG_HIDDEN);

}


 if(cur==objects.running_page &&flag_start==2)
{
 lv_scr_load(objects.favorite_menu);
}
//  if(cur==objects.running_page &&flag_start==1)
// {
//  lv_scr_load(objects.favorite_selection);

// }
 if(cur==objects.base_selection && flag_clean==1)
{
 lv_scr_load(objects.cleaning_menu);
}
}
 lv_obj_t *image1;
 void action_change_level(lv_event_t * e) {
    buzzer_click();
    lv_obj_t * slider = lv_event_get_target(e); 
    int value = lv_slider_get_value(slider);    
    if(value==0 )
    {
        lv_img_set_src(objects.picture_level_meat, &img_rare_54);
    if(current_language == &english) lv_label_set_text(objects.name_level_meat, "Rare");
     else lv_label_set_text(objects.name_level_meat, "Tái");
    }
        else if(value==1)
    {
        lv_img_set_src(objects.picture_level_meat,  &img_m_rare_55);
    if(current_language == &english) lv_label_set_text(objects.name_level_meat, "Medium Rare");
    else lv_label_set_text(objects.name_level_meat, "Tái vừa");
    }

       else if(value==2)
    {
        lv_img_set_src(objects.picture_level_meat,  &img_meduim_56);
    if(current_language == &english) lv_label_set_text(objects.name_level_meat, "Medium");
    else lv_label_set_text(objects.name_level_meat, "Chín vừa");
    }
      else if(value==3)
    {
        lv_img_set_src(objects.picture_level_meat,  &img_meduim_w_57);
    if(current_language == &english) lv_label_set_text(objects.name_level_meat, "Medium Well");
    else lv_label_set_text(objects.name_level_meat, "Gần chín kỹ");
    }
        else if(value==4)
    {
        lv_img_set_src(objects.picture_level_meat,  &img_welldone_58);
    if(current_language == &english) lv_label_set_text(objects.name_level_meat, "Well Done");
    else lv_label_set_text(objects.name_level_meat, "Chín kỹ");
    }
}
//action_change_level_brightness
 void action_change_level_brightness(lv_event_t * e) {
    lv_obj_t * slider = lv_event_get_target(e);
    int value = lv_slider_get_value(slider); 
    set_backlight_brightness(value);
    lv_label_set_text_fmt(objects.obj46, "%d%",value);

 }
void action_goto_name_edit(lv_event_t * e)
{

        cb_fav_return_position();

    if(user_index==11) lv_textarea_set_text(objects.name_edit, "Name" );
    else lv_textarea_set_text(objects.name_edit, user_list[user_index].name);
        lv_scr_load(objects.favorite_name_edit);
}


 void keyboard_event_cb(lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    lv_obj_t *kb = lv_event_get_target(e);

    if (code == LV_EVENT_VALUE_CHANGED)
    {
        uint16_t btn_id = lv_keyboard_get_selected_btn(kb);
        const char *btn_text = lv_keyboard_get_btn_text(kb, btn_id);

        if (btn_text)
        {

            if (strcmp(btn_text, LV_SYMBOL_OK) == 0)
            {
        text_name = lv_textarea_get_text(objects.name_edit);
     //  text_name=

        lv_label_set_text(objects.favor_name_text, text_name);
        if(user_index!=11)  strcpy(user_list[user_index].name, text_name);
        lv_scr_load(objects.favorite_selection);
            }
        }
    }
}



 void action_mask_event_cb(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    lv_obj_t * obj = lv_event_get_target(e);

    static int16_t mask_top_id = -1;
    static int16_t mask_bottom_id = -1;

    if (code == LV_EVENT_COVER_CHECK) {
        lv_event_set_cover_res(e, LV_COVER_RES_MASKED);

    } else if (code == LV_EVENT_DRAW_MAIN_BEGIN) {
        /* add mask */
        const lv_font_t * font = lv_obj_get_style_text_font(obj, LV_PART_MAIN);
        lv_coord_t line_space = lv_obj_get_style_text_line_space(obj, LV_PART_MAIN);
        lv_coord_t font_h = lv_font_get_line_height(font);

        lv_area_t roller_coords;
        lv_obj_get_coords(obj, &roller_coords);

        lv_area_t rect_area;
        rect_area.x1 = roller_coords.x1;
        rect_area.x2 = roller_coords.x2;
        rect_area.y1 = roller_coords.y1;
        rect_area.y2 = roller_coords.y1 + (lv_obj_get_height(obj) - font_h - line_space) / 2;

        lv_draw_mask_fade_param_t * fade_mask_top = lv_mem_buf_get(sizeof(lv_draw_mask_fade_param_t));
        lv_draw_mask_fade_init(fade_mask_top, &rect_area, LV_OPA_0, rect_area.y1, LV_OPA_COVER, rect_area.y2);
        mask_top_id = lv_draw_mask_add(fade_mask_top, NULL);

        rect_area.y1 = rect_area.y2 + font_h + line_space - 1;
        rect_area.y2 = roller_coords.y2;

        lv_draw_mask_fade_param_t * fade_mask_bottom =lv_mem_buf_get(sizeof(lv_draw_mask_fade_param_t));
        lv_draw_mask_fade_init(fade_mask_bottom, &rect_area, LV_OPA_COVER, rect_area.y1, LV_OPA_0, rect_area.y2);
        mask_bottom_id = lv_draw_mask_add(fade_mask_bottom, NULL);

    } else if (code == LV_EVENT_DRAW_POST_END) {
        lv_draw_mask_fade_param_t * fade_mask_top = lv_draw_mask_remove_id(mask_top_id);
        lv_draw_mask_fade_param_t * fade_mask_bottom = lv_draw_mask_remove_id(mask_bottom_id);
        lv_mem_buf_release(fade_mask_top);
        lv_mem_buf_release(fade_mask_bottom);
        lv_draw_mask_free_param(&fade_mask_top);
        lv_draw_mask_free_param(&fade_mask_bottom);
        mask_top_id = -1;
        mask_bottom_id = -1;
    }
}

 void action_goto_set_language(lv_event_t * e)
{
    buzzer_click();
    lv_scr_load(objects.set_language);

}
 void action_goto_set_time(lv_event_t * e)
{
    buzzer_click();
    change_time=false;
    flag_set=1;
    lv_obj_add_flag(cont_time, LV_OBJ_FLAG_HIDDEN);  // ẩn
    lv_obj_add_flag(cont_clocktype, LV_OBJ_FLAG_HIDDEN);  
    lv_obj_clear_flag(cont_display, LV_OBJ_FLAG_HIDDEN);  
    lv_scr_load(objects.set_time);
    lv_roller_set_selected(set_hour,hour,LV_ANIM_OFF);
    lv_roller_set_selected(set_min,minute,LV_ANIM_OFF);
    lv_roller_set_selected(set_day,day,LV_ANIM_OFF);
    lv_roller_set_selected(set_month,month,LV_ANIM_OFF);
    lv_roller_set_selected(set_year,year-100,LV_ANIM_OFF);
  //  lv_roller_set_selected(set_hour,hour,LV_ANIM_OFF);
}


 void action_goto_set_light(lv_event_t * e)
 {
    buzzer_click();
                            lv_scr_load(objects.set_light);

 }
 void action_goto_set_brightness(lv_event_t * e)
 {
    buzzer_click();
                            lv_scr_load(objects.set_brightness);
 }
void updated_finish_base(
    lv_obj_t *_objects_min_dur,
    lv_obj_t *_objects_hour_dur,
    lv_obj_t *_objects_hour_start,
    lv_obj_t *_objects_min_start,
    lv_obj_t *_objects_min_finish,
    lv_obj_t *_objects_hour_finish
)
{
    char buf2[16];
    lv_roller_get_selected_str(_objects_min_dur,buffe_minuteduration_oper,sizeof(buffe_minuteduration_oper)); 
    lv_roller_get_selected_str(_objects_min_start,buffe_minutestart_oper,sizeof(buffe_minuteduration_oper)); 
    lv_roller_get_selected_str(_objects_hour_dur,buffe_hourduration_oper,sizeof(buffe_hourduration_oper));
    lv_roller_get_selected_str(_objects_hour_start,buffe_hourstart_oper,sizeof(buffe_hourstart_oper));   
    minduration= atoi(buffe_minuteduration_oper);  
    minstart=atoi(buffe_minutestart_oper);
    minfinish= minduration+minstart;
    char buf6[16];
    hourduration=atoi(buffe_hourduration_oper);
    hourstart=atoi(buffe_hourstart_oper);
    hourfinish=hourduration+hourstart;

    if(minfinish>59)
    {
        minfinish-=60;
        hourfinish+=1;
    }
    snprintf(buf2, sizeof(buf2), "%02d",minfinish);
    snprintf(buf6, sizeof(buf6), "%02d", hourfinish);
    lv_label_set_text_fmt(_objects_min_finish, "%02d",minfinish);
    lv_label_set_text_fmt(_objects_hour_finish, "%02d", hourfinish);
}

 void duration_minute_oper_run_event_cb(lv_event_t *e)
{
    lv_event_code_t event = lv_event_get_code(e);
    void *flowState = lv_event_get_user_data(e);
    (void)flowState;
    if (event == LV_EVENT_CLICKED) {
    if(flag_fav)
    {
            updated_finish_base(objects.favor_duration_min_roller,
            objects.favor_duration_hour_roller,
            objects.favor_start_at_hour_roller,
            objects.favor_start_at_min_roller,
            objects.favor_finish_min,
            objects.favor_finish_hour);
    }
    else
    {
            updated_finish_base(objects.base_duration_min_roller,
            objects.base_duration_hour_roller,
            objects.base_start_at_hour_roller,
            objects.base_start_at_min_roller,
            objects.base_finish_min,
            objects.base_finish_hour);
    }
    }
}

void updated_finish_base_hour(
    lv_obj_t *_objects_min_dur,
    lv_obj_t *_objects_hour_dur,
    lv_obj_t *_objects_hour_start,
    lv_obj_t *_objects_min_start,
    lv_obj_t *_objects_min_finish,
    lv_obj_t *_objects_hour_finish)
{

        lv_roller_get_selected_str(_objects_hour_dur,buffe_hourduration_oper,sizeof(buffe_hourduration_oper)); 
        lv_roller_get_selected_str(_objects_hour_start,buffe_hourstart_oper,sizeof(buffe_hourstart_oper)); 

        lv_roller_get_selected_str(_objects_min_dur,buffe_minuteduration_oper,sizeof(buffe_minuteduration_oper)); 
        lv_roller_get_selected_str(_objects_min_start,buffe_minutestart_oper,sizeof(buffe_minuteduration_oper)); 
        char buf6[16];
        hourduration=atoi(buffe_hourduration_oper);
        hourstart=atoi(buffe_hourstart_oper);
        hourfinish=hourduration+hourstart;
        minduration= atoi(buffe_minuteduration_oper);  
        minstart=atoi(buffe_minutestart_oper);
        minfinish= minduration+minstart;

    if(minfinish>59)
    {
        hourfinish+=1;
    }
        snprintf(buf6, sizeof(buf6), "%02d", hourfinish);
        lv_label_set_text(_objects_hour_finish, buf6);
}
void duration_hour_oper_run_event_cb(lv_event_t *e)
{
    lv_event_code_t event = lv_event_get_code(e);
    void *flowState = lv_event_get_user_data(e);
    (void)flowState;
    lv_obj_t *target = lv_event_get_target(e);

    if (event == LV_EVENT_CLICKED) {


if (target == objects.base_start_at_hour_roller||target == objects.base_start_at_min_roller) {
flag_start_now=1;
        
}
else flag_start_now=0;





    if(flag_fav)
        {
        updated_finish_base_hour(objects.favor_duration_min_roller,
        objects.favor_duration_hour_roller,
        objects.favor_start_at_hour_roller,
        objects.favor_start_at_min_roller,
        objects.favor_finish_min,
        objects.favor_finish_hour);
}
else
{
        updated_finish_base_hour(objects.base_duration_min_roller,
        objects.base_duration_hour_roller,
        objects.base_start_at_hour_roller,
        objects.base_start_at_min_roller,
        objects.base_finish_min,
        objects.base_finish_hour);

}

    }
}




void temper_oper_run_event_cb(lv_event_t *e)
{
 }

void action_opt_time(lv_event_t *e)
{
 char buffer_opt_time[10];
   int selected = lv_roller_get_selected(objects.set_time_roller);
switch (selected) {
    case 0: 
    
    lv_obj_clear_flag(cont_time, LV_OBJ_FLAG_HIDDEN);  
    lv_obj_add_flag(cont_clocktype, LV_OBJ_FLAG_HIDDEN);  
    lv_obj_add_flag(cont_display, LV_OBJ_FLAG_HIDDEN);  

        break;
    case 1: 
     lv_obj_add_flag(cont_time, LV_OBJ_FLAG_HIDDEN);  
     lv_obj_add_flag(cont_clocktype, LV_OBJ_FLAG_HIDDEN);  
     lv_obj_clear_flag(cont_display, LV_OBJ_FLAG_HIDDEN);  

        break;
    case 2:
    lv_obj_add_flag(cont_time, LV_OBJ_FLAG_HIDDEN);  // ẩn
    lv_obj_clear_flag(cont_clocktype, LV_OBJ_FLAG_HIDDEN);  // ẩn
    lv_obj_add_flag(cont_display, LV_OBJ_FLAG_HIDDEN);  // ẩn

        break;
}
 }

void action_change_time(lv_event_t * e)
{
    lv_event_code_t event = lv_event_get_code(e);
    lv_obj_t *btn = lv_event_get_target(e);

    if (event == LV_EVENT_CLICKED) {
    if(btn==objects.set_time24_btn)
        {
        lv_obj_set_style_text_color(objects.set_time24_text, lv_color_hex(0xfffaf4e8), 0);
        lv_obj_set_style_text_color(objects.set_time12_text, lv_color_hex(0xff333333), 0);
        }
    else if(btn==objects.set_time12_btn)
        {
        lv_obj_set_style_text_color(objects.set_time12_text, lv_color_hex(0xfffaf4e8), 0);
        lv_obj_set_style_text_color(objects.set_time24_text, lv_color_hex(0xff333333), 0);

        }
        }
    }

void action_change_clocktype(lv_event_t * e)
{
    lv_event_code_t event = lv_event_get_code(e);
    lv_obj_t *btn = lv_event_get_target(e);

    if (event == LV_EVENT_CLICKED) {
    if(btn==btn_digital)
        {
        write_csv_to_sdcard( "/sdcard/time.csv","TypeLock\n","D\n");
        lv_obj_set_style_text_color(label_digital, lv_color_hex(0xfffaf4e8), 0);
        lv_obj_set_style_text_color(label_analog, lv_color_hex(0xff333333), 0);
        }
    else if(btn==btn_analog)
        {
        write_csv_to_sdcard( "/sdcard/time.csv","TypeLock\n","A\n");
        lv_obj_set_style_text_color(label_analog, lv_color_hex(0xfffaf4e8), 0);
        lv_obj_set_style_text_color(label_digital, lv_color_hex(0xff333333), 0);
        }
    }
}


void set_hour_run_event_cb(lv_event_t *e)
{
    change_time=true;
    lv_event_code_t event = lv_event_get_code(e);
    if (event == LV_EVENT_CLICKED) {
    hour_change = lv_roller_get_selected(set_hour);
    min_change = lv_roller_get_selected(set_min);
    day_change = lv_roller_get_selected(set_day);
    month_change = lv_roller_get_selected(set_month);
    year_change = lv_roller_get_selected(set_year);

    }
}

//  lv_obj_t *fav_scroll ;

// void create_fav_scroll(lv_obj_t *parent)
// {
//     fav_scroll = lv_obj_create(parent);
//     lv_obj_set_size(fav_scroll, 1280, 360);
//     lv_obj_set_scroll_dir(fav_scroll, LV_DIR_HOR);
//     lv_obj_set_scroll_snap_x(fav_scroll, LV_SCROLL_SNAP_CENTER);
//     lv_obj_set_flex_flow(fav_scroll, LV_FLEX_FLOW_ROW);
//     lv_obj_set_style_pad_gap(fav_scroll, 20, 0);
//     lv_obj_set_style_bg_opa(fav_scroll, 0, 0); 
//     lv_obj_clear_flag(fav_scroll, LV_OBJ_FLAG_SCROLL_ELASTIC); 
// }
// typedef struct {
//     const char *name;
//     const char *time;
//     const char *temp;
//     const void *img_src;  
// }user;

void user_card_event_cb(lv_event_t *e)
{

    flag_favfirst=true;
    lv_obj_t *obj = lv_event_get_target(e);
     user_index = (int)(uintptr_t)lv_obj_get_user_data(obj);
             rt_kprintf("Bạn chọn user số %d\n", user_index);
 flag_start=1;
if (user_index >= 0 && user_index < user_count)
    {
        rt_kprintf("Bạn chọn user số %d: %s\n", user_index, user_list[user_index].name);
        
      //  goto_edit_user_page(user_index, &user_list[user_index]);
    }    
}




void start_user_card_event_cb(lv_event_t *e)
{
        buzzer_click();

 btn_label_map_t mappings[] = {
    {objects.conventional_btn,     "Conventional", "Thông thường","L:/Con134.png"},
    {objects.rapid_btn,            "Rapid Preheating","Làm nóng nhanh","L:/Rapid134.png"},
    {objects.bread_btn,            "Bread","Bánh mì","L:/Bread134.png"},
    {objects.grilling_btn,         "Grilling","Nướng vỉ","L:/Grill134.png"},
    {objects.fan_grilling_btn,     "Fan Grilling","Nướng vỉ\nkết hợp quạt","L:/F_grill134.png"},
    {objects.intensive_grilling_btn, "Intensive Grilling","Nướng cường độ\ncao","L:/Inten_134.png"},
    {objects.fan_cook_btn,         "Fan cooking","Nướng quạt\nđối lưu","L:/F_cooking134.png"},
    {objects.pizza_mode_btn,       "Pizza","Pizza", "L:/Pizza134.png"},
    {objects.browsing_btn,         "Browsing","Nướng vàng \nbề mặt ","L:/Brown134.png"},
    {objects.roasting_btn,         "Roasting","Nướng","L:/Roasting134.png"},
    {objects.defrost_btn,          "Defrosting","Rã đông","L:/Defrost134.png"},
    {objects.steam_btn,            "Steam Cooking","Nướng hơi","L:/Steam_cook134.png"},
 };



        lv_arc_set_value(objects.obj26, 0);
        arc_val=0;
   // flag_favfirst=true;
    lv_obj_t *obj = lv_event_get_target(e);
     user_index = (int)(uintptr_t)lv_obj_get_user_data(obj);
             rt_kprintf(" user số %d\n", user_index);
//  flag_start=1;
// if (user_index >= 0 && user_index < user_count)
//     {
//         rt_kprintf(" user số %d: %s\n", user_index, user_list[user_index].name);
//     }

        hourduration=user_list[user_index].fav_hour;
        minduration=user_list[user_index].fav_min;

        uint8_t hour_finish=hour+ hourduration;
        uint8_t min_finish=minute+ minduration;
    if(min_finish>59)
    {
        min_finish-=60;
        hour_finish+=1;
    }
        lv_label_set_text_fmt(objects.run_fixed_temp, "%d°C",user_list[user_index].temper);
   //     lv_label_set_text(objects.run_process_name, user_list[user_index].fav_hour);
        lv_label_set_text_fmt(objects.run_start_time, "%02d:%02d",hour,minute);
        rt_kprintf("hour: %d,min:%d",hourfinish,minfinish);
        lv_label_set_text_fmt(objects.run_finish_time, "%02d:%02d",hour_finish,min_finish);
        lv_label_set_text_fmt(objects.run_count_down, "%02d:%02d",hourduration,minduration);

        rt_kprintf("Run now\n");
        totalDuration=hourduration*60*60+minduration*60;
        rt_kprintf("totalDuration: %d",totalDuration);
        lv_obj_add_flag(objects.obj24, LV_OBJ_FLAG_CLICKABLE);
        arc_timer = lv_timer_create(arc_timer_cb, 1000, NULL);  
        if (bg2 != NULL) {
            lv_obj_del(bg2);
            bg2 = NULL;
        }
        lv_scr_load(objects.running_page);
        lv_obj_set_y(demo1, -290); 
        lv_arc_set_range(objects.obj26,0,totalDuration);

if (user_list[user_index].mode >= 0 && user_list[user_index].mode < 12) {
    const char *label = (current_language == &english)
                        ? mappings[user_list[user_index].mode].label
                        : mappings[user_list[user_index].mode].label_vi;

    lv_label_set_text(objects.run_process_name, label);
}




}

void display_user(int x,user *user)
{

        lv_obj_t *obj = lv_obj_create(objects.menu_9);
        lv_obj_set_user_data(obj, (void *)(uintptr_t)x);  
        lv_obj_set_pos(obj, 35+250*x+70*x, 0);
        lv_obj_set_size(obj, 250, 357);
        lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
        lv_obj_set_scroll_dir(obj, LV_DIR_HOR);              
        lv_obj_add_event_cb(obj, user_card_event_cb, LV_EVENT_CLICKED, NULL);
        lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);

        {
            lv_obj_t *parent_obj = obj;
            {
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.obj3 = obj;
                lv_obj_set_pos(obj, 58, 10);
                lv_obj_set_size(obj, 134, 34);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, user->name);

            }
            {
                lv_obj_t *obj = lv_label_create(parent_obj);
                lv_obj_set_pos(obj, 180, 287);
                lv_obj_set_size(obj, 70, 16);
                lv_obj_set_style_text_font(obj, &lv_font_montserrat_14, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text_fmt(obj, "%dh %dm",user->fav_hour,user->fav_min);
    
            }
            {
                lv_obj_t *obj = lv_img_create(parent_obj);
                lv_obj_set_pos(obj, 12, 16);
                lv_obj_set_size(obj, 24, 24);
                lv_img_set_src(obj, &img_chic);
                // lv_img_set_src(obj, user->img_src);

            }
            {
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.obj4 = obj;
                lv_obj_set_pos(obj, 24, 125);
                lv_obj_set_size(obj, 219, 90);
                lv_obj_set_style_text_font(obj, &ui_font_thin_72, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
              // lv_label_set_text(obj, user->temper);
                lv_label_set_text_fmt(obj, "%d°C",user->temper);

            }
            {
                lv_obj_t *btn = lv_btn_create(parent_obj);  
                btn_start=btn;
                lv_obj_set_pos(btn, 0, 307);
                lv_obj_set_size(btn, 250, 50);
                //   lv_obj_add_flag(btn, LV_OBJ_FLAG_CLICKABLE);
                lv_obj_move_foreground(btn);
                lv_obj_set_user_data(btn, (void *)(uintptr_t)x);  
            //    lv_obj_add_event_cb(btn, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
               lv_obj_add_event_cb(btn, start_user_card_event_cb, LV_EVENT_CLICKED, NULL);

                lv_obj_set_style_opa(btn, 255, 0);
                lv_obj_set_style_bg_color(btn, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_radius(btn, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                {
                    lv_obj_t *parent_obj = btn;
                    {
                        lv_obj_t *obj = lv_img_create(parent_obj);
                        lv_obj_set_pos(obj, 179, -3);
                        lv_obj_set_size(obj, 33, 33);
                        lv_img_set_src(obj, &img_ui_favorites_66);
                    }
                    {
                        lv_obj_t *obj = lv_label_create(parent_obj);
                        lv_obj_set_pos(obj, -72, 0);
                        lv_obj_set_size(obj, 59, 34);
                        lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                        lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                        lv_label_set_text(obj, "Start");
                    }
                }
            }
    }
}



// void display_user(void)
// {
//     lv_obj_t *obj = lv_obj_create(fav_scroll);
//     lv_obj_set_size(obj, 250, 357);
//     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), 0);
//     lv_obj_set_style_bg_opa(obj, 255, 0);
//     lv_obj_set_style_radius(obj, 10, 0);
//     lv_obj_set_style_border_width(obj, 0, 0);
//     lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
//     lv_obj_add_event_cb(obj, action_goto_running_page, LV_EVENT_CLICKED, NULL);

//     lv_obj_t *label = lv_label_create(obj);
//     lv_obj_set_pos(label, 58, 10);
//     lv_label_set_text(label, "My Chicken");
//     lv_obj_set_style_text_font(label, &ui_font_lexend_25, 0);
//     lv_obj_set_style_text_color(label, lv_color_white(), 0);

//     lv_obj_t *time_label = lv_label_create(obj);
//     lv_obj_set_pos(time_label, 190, 287);
//     lv_label_set_text(time_label, "2h 10m");
//     lv_obj_set_style_text_font(time_label, &lv_font_montserrat_14, 0);

//     lv_obj_t *img = lv_obj_create(obj);
//     lv_obj_set_pos(img, 12, 16);
//     lv_obj_set_size(img, 40, 40);
//     lv_obj_set_style_bg_color(img, lv_color_hex(0xffffaa00), 0);

//     lv_obj_t *temp_label = lv_label_create(obj);
//     lv_obj_set_pos(temp_label, 24, 125);
//     lv_label_set_text(temp_label, "180°C");
//     lv_obj_set_style_text_font(temp_label, &ui_font_thin_72, 0);
//     lv_obj_set_style_text_color(temp_label, lv_color_white(), 0);
// }


void add_user_event(lv_event_t * e)
{
user new_user = {
    .name = "My Pizza111",
    .mode = "My Pizza111",
    .index_temper = 0,
    .temper = "200",
    .fav_hour = 1,
    .fav_min = 30,
    .img_src = &img_chic
};
add_user_to_csv("/sdcard/users.csv", &new_user);
}

void display_add(int x)
{
            lv_obj_t *obj = lv_obj_create(objects.menu_9);
            lv_obj_set_user_data(obj, (void *)(uintptr_t)11);  
            lv_obj_add_event_cb(obj, user_card_event_cb, LV_EVENT_CLICKED, NULL);
            objects.obj2 = obj;
            lv_obj_set_pos(obj, 35+250*x+70*x, 0);
            lv_obj_set_size(obj, 250, 360);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
            lv_obj_t *label = lv_label_create(objects.obj2);
            lv_label_set_text(label, "+");
            lv_obj_center(label);
            lv_obj_set_style_text_font(label, &ui_font_thin_50, 0);
}

void soft_reset_lvgl_and_ram(void)
{
    lv_obj_clean(lv_scr_act());
    lv_img_cache_invalidate_src(NULL);
    lv_img_cache_set_size(0);  
    lv_img_cache_set_size(2);  

}



void dislay_favourite()
{
    lv_obj_clean(objects.menu_9); 
    load_all_users_from_csv("/sdcard/users.csv");
    rt_kprintf("user_count: %d\n",user_count);
    if(user_count==0)
    {
        display_add(1);
    }
    else if(0<user_count && user_count<MAX_USERS )
    {
        lv_obj_add_flag(objects.menu_9, LV_OBJ_FLAG_HIDDEN);
    for (int i = 0; i < user_count; i++) {

        display_user(i, &user_list[i]);  
    }   
        display_add(user_count);
        lv_obj_clear_flag(objects.menu_9, LV_OBJ_FLAG_HIDDEN);
    }
    else if(user_count==MAX_USERS )
    {
        lv_obj_add_flag(objects.menu_9, LV_OBJ_FLAG_HIDDEN);
    for (int i = 0; i < MAX_USERS+1; i++) {
        display_user(i, &user_list[i]);  
    }   
        lv_obj_clear_flag(objects.menu_9, LV_OBJ_FLAG_HIDDEN);
    }
}

void action_goto_favor(lv_event_t * e)
{
    buzzer_click();
    if(user_count==0)
    {
        display_add(1);
    }
    flag_typeclean=0;
    flag_fav=1;
    dislay_favourite();
    lv_scr_load(objects.favorite_menu);
}

void action_goto_set_showroom(lv_event_t * e)
{
//updated_fav();
buzzer_click();
    lv_scr_load(set_restore);

}


void action_goto_reset(lv_event_t * e)
{

buzzer_click();
    //updated_fav();
    lv_obj_clean(objects.menu_9);
    lv_scr_load(objects.home);
    // clear_all_users("/sdcard/users.csv");
    clear_all_users_keep_user0("/sdcard/users.csv");

}

void action_goto_favorite_menu_page(lv_event_t * e)
{

           rt_kprintf("Check");

    Time_data(
        objects.favor_temperature_roller,
        objects.favor_duration_min_roller,
        objects.favor_duration_hour_roller,
        objects.favor_start_at_min_roller,
        objects.favor_start_at_hour_roller);
        lv_roller_get_selected_str(objects.favor_temperature_roller,buffe_temp_fav,sizeof(buffe_temp_fav)); 
        index_fav_temper = lv_roller_get_selected(objects.favor_temperature_roller); 
       
         if(text_name==NULL)
        {
            text_name=name;
        }
    
        if(user_index==11)
        {
    user new_user;
    memset(&new_user, 0, sizeof(user));  // clear

    strncpy(new_user.name, text_name, sizeof(new_user.name)-1);
    strncpy(new_user.mode, "TestMode", sizeof(new_user.mode)-1);
    new_user.index_temper = index_fav_temper;
    new_user.temper = atoi(buffe_temp_fav);
    new_user.fav_hour = hourduration;
    new_user.fav_min = minduration;



    rt_kprintf("Will save: %s,%s,%d,%d,%d,%d\n",
                new_user.name,
                new_user.mode,
                new_user.index_temper,
                new_user.temper,
                new_user.fav_hour,
                new_user.fav_min);
       //    new_user.img_src);

        add_user_to_csv("/sdcard/users.csv", &new_user);
        rt_kprintf("Save data new");

        }
        else 
        {
        rt_kprintf("Save data old");

        user_list[user_index].index_temper=index_fav_temper;
        user_list[user_index].temper=atoi(buffe_temp_fav);
        user_list[user_index].fav_hour=hourduration;
        user_list[user_index].fav_min=minduration;
        save_all_users_to_csv("/sdcard/users.csv");
        }
    dislay_favourite();
    lv_scr_load(objects.favorite_menu);
}
