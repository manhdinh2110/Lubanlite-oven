#include <string.h>

#include "screens.h"
#include "images.h"
#include "fonts.h"
#include "actions.h"
#include "vars.h"
#include "styles.h"
#include "ui.h"

#include <string.h>

objects_t objects;
lv_obj_t *tick_value_change_obj;
uint32_t active_theme_index = 0;

extern lv_obj_t *img_gio1;
extern lv_obj_t *img_giay1;
extern lv_obj_t *img_phut1;
extern lv_obj_t *sys_info_ram;
extern lv_obj_t *sys_info_psram;
extern lv_obj_t *sys_info_fps;
extern lv_obj_t *oper_text;
extern lv_obj_t *pre_text;

extern lv_obj_t *ho_meat;
extern lv_obj_t *ho_poultry;
extern lv_obj_t *ho_pastries;
extern lv_obj_t *ho_frozen;
extern lv_obj_t *ho_fav;
extern lv_obj_t *ho_clean;
extern lv_obj_t *ho_setting;
extern lv_obj_t *ho_setting_lang;
extern lv_obj_t *ho_setting_time;
extern lv_obj_t *ho_setting_light;
extern lv_obj_t *ho_setting_bright;




void create_screen_welcome() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.welcome = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_timer_create(one_shot_cb, 2000, NULL); 
   // lv_timer_create(change_shot_cb, 0, NULL);  

  //  lv_obj_set_style_text_color(objects.real_time_text, lv_color_hex(0xff00ff00), 0);
if (objects.real_time_text) {
    lv_obj_set_style_text_color(objects.real_time_text, lv_color_hex(0xff1a1a1a), 0);
} else {
    // chưa tạo, cần tạo mới
    printf("nooo");
   // lv_obj_set_style_text_color(objects.real_time_text, lv_color_hex(0xff1a1a1a), 0);

}

    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            lv_obj_set_pos(obj, 340, 260);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_img_set_src(obj, &img_welcome);
        }
    }
    
    tick_screen_welcome();
}

void tick_screen_welcome() {
}

void create_screen_clock_num_page() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.clock_num_page = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_timer_create(one1_shot_cb, 1000, NULL);  
    lv_obj_add_event_cb(obj, btn_event_handler, LV_EVENT_CLICKED, NULL);

    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj0 = obj;
            lv_obj_set_pos(obj, 434, 183);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_extralight_180, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_align(obj, LV_ALIGN_OUT_TOP_LEFT, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "10:10");
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj1 = obj;
            lv_obj_set_pos(obj, 847, 202);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_extralight_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "AM");
        }
    }
    
    tick_screen_clock_num_page();
}

void tick_screen_clock_num_page() {
}

void create_screen_clock_cir_page() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.clock_cir_page = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_timer_create(one1_shot_cb, 1000, NULL);  
    lv_obj_add_event_cb(obj, btn_event_handler, LV_EVENT_CLICKED, NULL); 
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            img_gio1=obj;
            lv_obj_set_pos(obj, 639, 237);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_img_set_src(obj, &img_gio);
            lv_img_set_pivot(obj, 1.5, 63);
            lv_img_set_angle(obj, 2550);
            lv_img_set_zoom(obj, 300);
        }
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            img_giay1=obj;
            lv_obj_set_pos(obj, 640, 175);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_img_set_src(obj, &img_giay);
            lv_img_set_pivot(obj, 0.5, 125);
            lv_img_set_angle(img_giay1, 2550);
            lv_img_set_zoom(obj, 300);
        }
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            img_phut1=obj;
            lv_obj_set_pos(obj, 638, 200);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_img_set_src(obj, &img_phut);
            lv_img_set_pivot(obj, 2, 100);
            lv_img_set_angle(obj, 2550);
            lv_img_set_zoom(obj, 300);
        }
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            lv_obj_set_pos(obj, 451, 111);
            lv_obj_set_size(obj, 378, 378);
            lv_img_set_src(obj, &img_tron_clk);
        }
    }
    
    tick_screen_clock_cir_page();
}

void tick_screen_clock_cir_page() {
}

void create_menu_item(
    lv_obj_t *parent, 
    lv_obj_t **btn_out,        
    lv_obj_t **label_out,     
    const void *img_default, 
    const void *img_pressed,
    const char *label_text, 
    lv_event_cb_t event_cb,
    int x, int y
) {
    // Tạo container để canh giữa label và ảnh
    lv_obj_t *cont = lv_obj_create(parent);
lv_obj_set_size(cont, 256, 250); 
    lv_obj_set_pos(cont, x*256, y);
   lv_obj_set_style_bg_opa(cont, LV_OPA_TRANSP, 0);
   lv_obj_set_style_border_width(cont, 0, 0);
    lv_obj_clear_flag(cont, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_style_pad_all(cont, 0, 0);
lv_obj_clear_flag(cont, LV_OBJ_FLAG_SCROLLABLE);

    // Tạo nút ảnh
    lv_obj_t *btn = lv_imgbtn_create(cont);
    lv_obj_set_size(btn, 102, 102);
    lv_obj_align(btn, LV_ALIGN_TOP_MID, 0, 0); 
    lv_obj_add_event_cb(btn, event_cb, LV_EVENT_CLICKED, NULL);
    lv_obj_set_style_bg_img_src(btn, img_pressed, LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_set_style_bg_img_src(btn, img_default, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(btn, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);

    // Tạo label
    lv_obj_t *label = lv_label_create(cont);
    lv_label_set_text(label, label_text);
    lv_obj_set_width(label, 210); 
    lv_obj_set_style_text_font(label, &ui_font_lexend_25, 0);
    lv_obj_set_style_text_align(label, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN);

    lv_obj_align_to(label, btn, LV_ALIGN_OUT_BOTTOM_MID, 0, 46);  // Cách ảnh 6px

    // Gán ra ngoài
    if (btn_out) *btn_out = btn;
    if (label_out) *label_out = label;
}






void create_screen_home() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.home = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
   // lv_timer_create(change_shot_cb, 0, NULL);  

    {
        lv_obj_t *parent_obj = obj;
        {


            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                // {
                //     // operating_mode_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.operating_mode_btn = obj;
                //     lv_obj_set_pos(obj, 77, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_opera, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_add_flag(obj, LV_OBJ_FLAG_ADV_HITTEST|LV_OBJ_FLAG_IGNORE_LAYOUT);
                //     lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_WITH_ARROW);
                //     lv_obj_set_style_bg_img_src(obj, &img_1_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_1, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }

                        create_menu_item(objects.menu, 
                            &objects.operating_mode_btn, 
                            &objects.operating_mode_text, 
                            &img_1, &img_1_1, 
                            "Operating Modes", 
                            action_goto_opera, 
                            0, 120);


                        create_menu_item(objects.menu, 
                            &objects.preset_btn, 
                            &objects.preset_text, 
                            &img_2, &img_2_1, 
                            "Preset Programs", 
                            action_goto_preset, 
                            1, 120);

                            create_menu_item(objects.menu, 
                            &objects.favorite_btn, 
                            &objects.favorite_text, 
                            &img_3, &img_3_1, 
                            "Favorites", 
                            action_goto_favor, 
                            2, 120);

                            create_menu_item(objects.menu, 
                            &objects.cleaning_btn, 
                            &objects.cleaning_text, 
                            &img_4, &img_4_1, 
                            "Cleaning", 
                            action_goto_clean, 
                            3, 120);


                            create_menu_item(objects.menu, 
                            &objects.setting_btn, 
                            &objects.setting_text, 
                            &img_5, &img_5_1, 
                            "Settings", 
                            action_goto_setting, 
                            4, 120);

                            create_menu_item(objects.menu, 
                            &objects.recipe_btn, 
                            &objects.recipe_text, 
                            &img_7, &img_6_1, 
                            "Recipe", 
                            action_goto_recipe, 
                            5, 120);

                            create_menu_item(objects.menu, 
                            &objects.mylux_btn, 
                            &objects.my_luxhovo_text, 
                            &img_6, &img_7_1, 
                            "My LUXHOVO", 
                            action_goto_luxhovo, 
                            6, 120);


                // {
                //     // preset_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.preset_btn = obj;
                //     lv_obj_set_pos(obj, 335, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_preset, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_style_bg_img_src(obj, &img_2_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_2, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     // favorite_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.favorite_btn = obj;
                //     lv_obj_set_pos(obj, 593, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_favor, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_style_bg_img_src(obj, &img_3_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_3, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     // cleaning_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.cleaning_btn = obj;
                //     lv_obj_set_pos(obj, 851, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_clean, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_style_bg_img_src(obj, &img_4_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_4, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     // setting_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.setting_btn = obj;
                //     lv_obj_set_pos(obj, 1109, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_setting, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_style_bg_img_src(obj, &img_5_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_5, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     // recipe_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.recipe_btn = obj;
                //     lv_obj_set_pos(obj, 1367, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_recipe, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_style_bg_img_src(obj, &img_6_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_7, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     // operating_mode_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.operating_mode_text = obj;
                //     lv_obj_set_pos(obj, 23, 270);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "Operating Modes");
                //     lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, 0);

                // }



                                // {
                //     // operating_mode_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.operating_mode_btn = obj;
                //     lv_obj_set_pos(obj, 77, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_opera, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_add_flag(obj, LV_OBJ_FLAG_ADV_HITTEST|LV_OBJ_FLAG_IGNORE_LAYOUT);
                //     lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_WITH_ARROW);
                //     lv_obj_set_style_bg_img_src(obj, &img_1_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_1, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     // mylux_btn
                //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                //     objects.mylux_btn = obj;
                //     lv_obj_set_pos(obj, 1625, 120);
                //     lv_obj_set_size(obj, 102, 102);
                //     lv_obj_add_event_cb(obj, action_goto_luxhovo, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_style_bg_img_src(obj, &img_7_1, LV_PART_MAIN | LV_STATE_PRESSED);
                //     lv_obj_set_style_bg_img_src(obj, &img_6, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     // preset_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.preset_text = obj;
                //     lv_obj_set_pos(obj, 288, 270);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "Preset Programs");
                //     lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, 0);

                // }
                // {
                //     // favorite_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.favorite_text = obj;
                //     lv_obj_set_pos(obj, 590, 270);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "Favorites");
                //     lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, 0);

                // }
                // {
                //     // cleaning_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.cleaning_text = obj;
                //     lv_obj_set_pos(obj, 850, 270);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "Cleaning");
                //     lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, 0);

                // }
                // {
                //     // setting_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.setting_text = obj;
                //     lv_obj_set_pos(obj, 1112, 270);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "Settings");
                //     lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, 0);

                // }
                // {
                //     // recipe_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.recipe_text = obj;
                //     lv_obj_set_pos(obj, 1378, 270);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "Recipe");
                //     lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, 0);

                // }
                // {
                //     // my_luxhovo_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.my_luxhovo_text = obj;
                //     lv_obj_set_pos(obj, 1594, 270);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "My LUXHOVO    ");
                //     lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, 0);

                // }
            }
        }
        {
            // home_bar
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    lv_obj_set_pos(obj, 1155, 32);
                    lv_obj_set_size(obj, 20, 20);
                    lv_obj_set_style_bg_img_src(obj, &img_okhoa, LV_PART_MAIN | LV_STATE_DEFAULT);
                }

                // {
                //     // real_time_text
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     objects.real_time_text = obj;
                //     lv_obj_set_pos(obj, 1190, 23);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_label_set_text(obj, "10:10");
                // }
                {
                    // home_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.home_text = obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Home");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
            }
        }
    }
    
    tick_screen_home();
}

void tick_screen_home() {
}


//LV_OBJ_FLAG_SCROLL_MOMENTUM
void create_screen_operating_menu() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.operating_menu = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
  //  enable_idle_auto_return(obj);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_2
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_2 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;


                        // create_menu_item(objects.menu_2, 
                        //     &objects.conventional_btn, 
                        //     &objects.conventional_text, 
                        //     &img_01_conventional, &img_01_conventional_1, 
                        //     "Conventional", 
                        //     action_goto_base_selection, 
                        //     0, 120);

                        // create_menu_item(objects.menu_2, 
                        //     &objects.rapid_btn, 
                        //     &objects.rapid_text, 
                        //     &img_02_rapid_preheating, &img_2_88, 
                        //     "Rapid Preheating", 
                        //     action_goto_base_selection, 
                        //     1, 120);

                        // create_menu_item(objects.menu_2, 
                        //     &objects.bread_btn, 
                        //     &objects.bread_text, 
                        //     &img_03_bread, &img_3_88, 
                        //     "Bread", 
                        //     action_goto_base_selection, 
                        //     2, 120);

                        // create_menu_item(objects.menu_2, 
                        //     &objects.grilling_btn, 
                        //     &objects.grilling_text, 
                        //     &img_04_grilling, &img_4_88, 
                        //     "Grilling", 
                        //     action_goto_base_selection, 
                        //     3, 120);


                        // create_menu_item(objects.menu_2, 
                        //     &objects.fan_grilling_btn, 
                        //     &objects.fan_grilling_text, 
                        //     &img_05_fan_grilling, &img_5_88, 
                        //     "Fan Grilling", 
                        //     action_goto_base_selection, 
                        //     4, 120);

                        // create_menu_item(objects.menu_2, 
                        //     &objects.intensive_grilling_btn, 
                        //     &objects.intensive_grilling_text, 
                        //     &img_06_intensive_grilling, &img_6_88, 
                        //     "Intensive Grilling", 
                        //     action_goto_base_selection, 
                        //     5, 120);


                            
                        // create_menu_item(objects.menu_2, 
                        //     &objects.fan_cook_btn, 
                        //     &objects.fan_cook_text, 
                        //     &img_07_fan_cooking, &img_7_88, 
                        //     "Fan Cooking", 
                        //     action_goto_base_selection, 
                        //     6, 120);                            

                        // create_menu_item(objects.menu_2, 
                        //     &objects.pizza_mode_btn, 
                        //     &objects.pizza_mode_text, 
                        //     &img_08_pizza, &img_8_88, 
                        //     "Pizza", 
                        //     action_goto_base_selection, 
                        //     7, 120);

                        // create_menu_item(objects.menu_2, 
                        //     &objects.browsing_btn, 
                        //     &objects.browsing_text, 
                        //     &img_09_browning, &img_9_88, 
                        //     "Browsing", 
                        //     action_goto_base_selection, 
                        //     8, 120);                            
                            
                        // create_menu_item(objects.menu_2, 
                        //     &objects.roasting_btn, 
                        //     &objects.roasting_text, 
                        //     &img_10_roasting, &img_10_88, 
                        //     "Roasting", 
                        //     action_goto_base_selection, 
                        //     9, 120);  

                        // create_menu_item(objects.menu_2, 
                        //     &objects.defrost_btn, 
                        //     &objects.defrost_text, 
                        //     &img_11_defrosting, &img_11_88, 
                        //     "Defrosting", 
                        //     action_goto_base_selection, 
                        //     10, 120);  
                        // create_menu_item(objects.menu_2, 
                        //     &objects.steam_btn, 
                        //     &objects.steam_text, 
                        //     &img_13_steam_cooking, &img_13_88, 
                        //     "Steam Cooking", 
                        //     action_goto_base_selection, 
                        //     11, 120);                              

                {
                    // conventional_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.conventional_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
               //     lv_obj_add_flag(obj, LV_OBJ_FLAG_OVERFLOW_VISIBLE);
                    lv_obj_set_style_bg_img_src(obj, &img_01_conventional_1, LV_PART_MAIN | LV_EVENT_CLICKED);
                    lv_obj_set_style_bg_img_src(obj, &img_01_conventional, LV_PART_MAIN | LV_STATE_DEFAULT);
                     //   lv_img_set_src(obj, "L:/oper.jpg");
                  
                  
            //      lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // rapid_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.rapid_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_2_88, LV_PART_MAIN | LV_EVENT_CLICKED);
                    lv_obj_set_style_bg_img_src(obj, &img_02_rapid_preheating, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // bread_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.bread_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_3_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_03_bread, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // grilling_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.grilling_btn = obj;
                    lv_obj_set_pos(obj, 851, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_4_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_04_grilling, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // fan_grilling_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.fan_grilling_btn = obj;
                    lv_obj_set_pos(obj, 1109, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_5_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_05_fan_grilling, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // intensive_grilling_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.intensive_grilling_btn = obj;
                    lv_obj_set_pos(obj, 1367, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_6_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_06_intensive_grilling, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // conventional_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.conventional_text = obj;
                    lv_obj_set_pos(obj, 51, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Conventional");
                }
                {
                    // fan_cook_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.fan_cook_btn = obj;
                    lv_obj_set_pos(obj, 1625, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_7_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_07_fan_cooking, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // rapid_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.rapid_text = obj;
                    lv_obj_set_pos(obj, 283, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Rapid Preheating");
                }
                {
                    // bread_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.bread_text = obj;
                    lv_obj_set_pos(obj, 608, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Bread");
                }
               {
                 //   grilling_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.grilling_text = obj;
                    lv_obj_set_pos(obj, 860, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Grilling");
                }
                {
                    // fan_grilling_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fan_grilling_text = obj;
                    lv_obj_set_pos(obj, 1093, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Fan Grilling");
                }
                {
                    // intensive_grilling_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.intensive_grilling_text = obj;
                    lv_obj_set_pos(obj, 1319, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Intensive Grilling");
                }
                {
                    // fan_cook_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fan_cook_text = obj;
                    lv_obj_set_pos(obj, 1602, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Fan Cooking");
                }
                {
                    // pizza_mode_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pizza_mode_btn = obj;
                    lv_obj_set_pos(obj, 1883, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_8_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_08_pizza, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // browsing_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.browsing_btn = obj;
                    lv_obj_set_pos(obj, 2141, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_9_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_09_browning, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // roasting_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.roasting_btn = obj;
                    lv_obj_set_pos(obj, 2399, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_10_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_10_roasting, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // defrost_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.defrost_btn = obj;
                    lv_obj_set_pos(obj, 2657, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_11_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_11_defrosting, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // steam_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.steam_btn = obj;
                    lv_obj_set_pos(obj, 2915, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_13_88, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_13_steam_cooking, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // pizza_mode_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pizza_mode_text = obj;
                    lv_obj_set_pos(obj, 1903, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Pizza");
                }
                {
                    // browsing_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.browsing_text = obj;
                    lv_obj_set_pos(obj, 2138, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Browsing");
                }
                {
                    // roasting_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.roasting_text = obj;
                    lv_obj_set_pos(obj, 2398, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Roasting");
                }
                {
                    // defrost_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.defrost_text = obj;
                    lv_obj_set_pos(obj, 2646, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Defrosting");
                }
                {
                    // steam_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.steam_text = obj;
                    lv_obj_set_pos(obj, 2876, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Steam Cooking     ");
                }
            }
        }
        {
            // home_bar_2
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_2 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    oper_text=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Operating Modes");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_operating_menu();
}

void tick_screen_operating_menu() {
}

void create_screen_preset_menu() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.preset_menu = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_1
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_1 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // meat_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.meat_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_pre_meat, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_106, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_113, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // poutry_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.poutry_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_pre_poultry, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_107, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_114, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pastries_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pastries_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_pre_pastries, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_108, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_115, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pizza_pre_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pizza_pre_btn = obj;
                    lv_obj_set_pos(obj, 851, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_pre_pizza, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_109, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_116, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // frozen_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.frozen_btn = obj;
                    lv_obj_set_pos(obj, 1109, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_pre_frozen, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_110, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_117, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // raising_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.raising_btn = obj;
                    lv_obj_set_pos(obj, 1367, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_111, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_118, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // meat_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.meat_text = obj;
                    lv_obj_set_pos(obj, 98, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Meat");
                }
                {
                    // drying_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.drying_btn = obj;
                    lv_obj_set_pos(obj, 1625, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_112, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_119, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // poultry_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.poultry_text = obj;
                    lv_obj_set_pos(obj, 345, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Poultry");
                }
                {
                    // pastries_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pastries_text = obj;
                    lv_obj_set_pos(obj, 597, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Pastries");
                }
                {
                    // pizza_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pizza_text = obj;
                    lv_obj_set_pos(obj, 871, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Pizza");
                }
                {
                    // frozen_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.frozen_text = obj;
                    lv_obj_set_pos(obj, 1065, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Frozen Products");
                }
                {
                    // raising_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.raising_text = obj;
                    lv_obj_set_pos(obj, 1332, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Raising Dough");
                }
                {
                    // drying_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.drying_text = obj;
                    lv_obj_set_pos(obj, 1637, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Drying           ");
                }
            }
        }
        {
            // home_bar_1
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_1 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    pre_text=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Preset Programs");
                }
            }
        }
    }
    
    tick_screen_preset_menu();
}

void tick_screen_preset_menu() {
}

extern lv_obj_t *btn_start;
// extern lv_obj_t *fav_scroll ;
void create_screen_favorite_menu() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.favorite_menu = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;

//     lv_obj_t *menu_9 = lv_obj_create(parent_obj);
//     objects.menu_9 = menu_9;
//     lv_obj_set_pos(menu_9, 0, 146);
//     lv_obj_set_size(menu_9, 1280, 400);
//     lv_obj_clear_flag(menu_9, LV_OBJ_FLAG_SCROLLABLE);
//     lv_obj_set_style_bg_opa(menu_9, 0, 0);

//     lv_obj_t *fav_scroll1 = lv_obj_create(menu_9);
//     fav_scroll=fav_scroll1;
//   //  objects.fav_scroll = fav_scroll;
//     lv_obj_set_size(fav_scroll, 1280, 400);
//     lv_obj_set_scroll_dir(fav_scroll, LV_DIR_HOR);
//     lv_obj_set_scroll_snap_x(fav_scroll, LV_SCROLL_SNAP_CENTER);
//     lv_obj_set_flex_flow(fav_scroll, LV_FLEX_FLOW_ROW);
//     lv_obj_set_style_pad_gap(fav_scroll, 20, 0);
//     lv_obj_set_style_pad_left(fav_scroll, 20, 0);
//     lv_obj_set_style_bg_opa(fav_scroll, 0, 0);

{
            // menu_11
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_9 = obj;
          //  lv_obj_set_scroll_dir(objects.menu_9, LV_DIR_HOR);
//lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
//lv_obj_set_scroll_snap_x(objects.menu_9, LV_SCROLL_SNAP_START);  
//lv_obj_set_scroll_snap_x(objects.menu_9, LV_SCROLL_SNAP_CENTER);
            lv_obj_set_pos(obj, 0, 146);
            lv_obj_set_size(obj, 1280, 400);
// lv_obj_set_style_pad_left(objects.menu_9, 50, 0); 
// lv_obj_set_style_pad_right(objects.menu_9, 50, 0); 
//lv_obj_add_event_cb(objects.menu_9, on_scroll_end_cb, LV_EVENT_SCROLL_END, NULL);
// lv_obj_set_layout(obj, LV_LAYOUT_FLEX);
// lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_ROW);
lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_AUTO);
// lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLL_MOMENTUM);

           lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
        //    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                // {
                //     lv_obj_t *obj = lv_obj_create(parent_obj);
                //    // objects.obj0 = obj;
                //     lv_obj_set_pos(obj, 1861, 0);
                //     lv_obj_set_size(obj, 250, 357);
                //     lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     lv_obj_t *obj = lv_obj_create(parent_obj);
                //    // objects.obj1 = obj;
                //     lv_obj_set_pos(obj, 421, 0);
                //     lv_obj_set_size(obj, 250, 357);
                //     lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     lv_obj_t *obj = lv_obj_create(parent_obj);
                //   //  objects.obj2 = obj;
                //     lv_obj_set_pos(obj, 822, 0);
                //     lv_obj_set_size(obj, 250, 357);
                //     lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     lv_obj_t *obj = lv_obj_create(parent_obj);
                //   //  objects.obj3 = obj;
                //     lv_obj_set_pos(obj, 1417, 0);
                //     lv_obj_set_size(obj, 250, 357);
                //     lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                // }
                // {
                //     lv_obj_t *obj = lv_obj_create(parent_obj);
                //   //  objects.obj4 = obj;
                //     lv_obj_set_pos(obj, 50, 0);
                //     lv_obj_set_size(obj, 250, 357);
                //     lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_add_event_cb(obj, action_goto_opera, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_scroll_dir(obj, LV_DIR_HOR);              
                //     lv_obj_set_user_data(obj, (void *)(uintptr_t)0);  
                //     lv_obj_add_event_cb(obj, user_card_event_cb, LV_EVENT_CLICKED, NULL);
                //     lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);

                //     lv_obj_t *parent_obj = obj;

                //     {
                //     lv_obj_t *btn = lv_btn_create(parent_obj);  
                //     btn_start=btn;
                //     lv_obj_set_pos(btn, 0, 307);
                //     lv_obj_set_size(btn, 250, 50);
                //     //   lv_obj_add_flag(btn, LV_OBJ_FLAG_CLICKABLE);
                //     lv_obj_move_foreground(btn);
                //     lv_obj_add_event_cb(btn, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
                //     lv_obj_set_style_opa(btn, 255, 0);
                //     lv_obj_set_style_bg_color(btn, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_radius(btn, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                //         {
                //             lv_obj_t *parent_obj = btn;
                //             {
                //                 lv_obj_t *obj = lv_img_create(parent_obj);
                //                 lv_obj_set_pos(obj, 179, -3);
                //                 lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //                 lv_img_set_src(obj, &img_ui_favorites_66);
                //             }
                //             {
                //                 lv_obj_t *obj = lv_label_create(parent_obj);
                //                 lv_obj_set_pos(obj, -72, 0);
                //                 lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //                 lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                //                 lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //                 lv_label_set_text(obj, "Start");
                //             }
                //         }
                //     }

                //     {
                //             lv_obj_t *obj = lv_label_create(parent_obj);
                //             objects.obj3 = obj;
                //             lv_obj_set_pos(obj, 58, 10);
                //             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //             lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                //             lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                //             lv_label_set_text(obj, "My Chicken");
                //         }
                //         {
                //             lv_obj_t *obj = lv_label_create(parent_obj);
                //             lv_obj_set_pos(obj, 190, 287);
                //             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //             lv_obj_set_style_text_font(obj, &lv_font_montserrat_14, LV_PART_MAIN | LV_STATE_DEFAULT);
                //             lv_label_set_text(obj, "2h 10m");
                //         }
                //         {
                //             lv_obj_t *obj = lv_img_create(parent_obj);
                //             lv_obj_set_pos(obj, 12, 16);
                //             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //             lv_img_set_src(obj, &img_chic);
                //         }
                //         {
                //             lv_obj_t *obj = lv_label_create(parent_obj);
                //             objects.obj4 = obj;
                //             lv_obj_set_pos(obj, 24, 125);
                //             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //             lv_obj_set_style_text_font(obj, &ui_font_thin_72, LV_PART_MAIN | LV_STATE_DEFAULT);
                //             lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                //             lv_label_set_text(obj, "180°C");
                //         }
                //     }
                }
            }


        // {
        //     // menu_9
        //     lv_obj_t *obj = lv_obj_create(parent_obj);
        //     objects.menu_9 = obj;
        //     lv_obj_set_pos(obj, 0, 146);
        //     lv_obj_set_size(obj, 1280, 400);
        //     lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
        //     lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
        //     {
        //         lv_obj_t *parent_obj = obj;
        //         // {
        //         //     lv_obj_t *obj = lv_imgbtn_create(parent_obj);
        //         //     objects.obj2 = obj;
        //         //     lv_obj_set_pos(obj, 355, 0);
        //         //     lv_obj_set_size(obj, 250, 360);
        //         //     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
        //         //     lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
        //         //     lv_obj_set_style_bg_img_src(obj, &img_ui_favorites_67_67, LV_PART_MAIN | LV_STATE_DEFAULT);
        //         //     lv_obj_add_event_cb(obj, action_goto_opera, LV_EVENT_CLICKED, (void *)0);

        //         // }

        //         {
        //             lv_obj_t *obj = lv_btn_create(parent_obj);
        
        //             lv_obj_set_pos(obj, 50, 0);
        //             lv_obj_set_size(obj, 250, 357);
        //             lv_obj_set_style_bg_img_src(obj, &img_frame_farvo, LV_PART_MAIN | LV_STATE_DEFAULT);
        //             lv_obj_add_event_cb(obj, action_goto_favor_selection, LV_EVENT_CLICKED, (void *)0);
        //             lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
        //             {
        //                 lv_obj_t *parent_obj = obj;

        //             // {
        //             //         lv_obj_t *btn = lv_btn_create(parent_obj);  
        //             //         btn_start=btn;
        //             //         lv_obj_set_pos(btn, 0, 307);
        //             //         lv_obj_set_size(btn, 250, 50);
        //             //      //   lv_obj_add_flag(btn, LV_OBJ_FLAG_CLICKABLE);
        //             //        lv_obj_move_foreground(btn);
        //             //         lv_obj_add_event_cb(btn, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
        //             //         lv_obj_set_style_opa(btn, 255, 0);
        //             //         lv_obj_set_style_bg_color(btn, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
        //             //         lv_obj_set_style_radius(btn, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
        //             //                 {
        //             //                     lv_obj_t *parent_obj = btn;
        //             //                     {
        //             //                         lv_obj_t *obj = lv_img_create(parent_obj);
        //             //                         lv_obj_set_pos(obj, 179, -3);
        //             //                         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //             //                         lv_img_set_src(obj, &img_ui_favorites_66);
        //             //                     }
        //             //                     {
        //             //                         lv_obj_t *obj = lv_label_create(parent_obj);
        //             //                         lv_obj_set_pos(obj, -72, 0);
        //             //                         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //             //                         lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
        //             //                         lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
        //             //                         lv_label_set_text(obj, "Start");
        //             //                     }
        //             //                 }
        //             //     }



        //                 {
        //                     lv_obj_t *obj = lv_label_create(parent_obj);
        //                     objects.obj3 = obj;
        //                     lv_obj_set_pos(obj, 58, 10);
        //                     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //                     lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
        //                     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //                     lv_label_set_text(obj, "My Chicken");
        //                 }
        //                 {
        //                     lv_obj_t *obj = lv_label_create(parent_obj);
        //                     lv_obj_set_pos(obj, 190, 287);
        //                     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //                     lv_obj_set_style_text_font(obj, &lv_font_montserrat_14, LV_PART_MAIN | LV_STATE_DEFAULT);
        //                     lv_label_set_text(obj, "2h 10m");
        //                 }
        //                 {
        //                     lv_obj_t *obj = lv_img_create(parent_obj);
        //                     lv_obj_set_pos(obj, 12, 16);
        //                     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //                     lv_img_set_src(obj, &img_chic);
        //                 }
        //                 {
        //                     lv_obj_t *obj = lv_label_create(parent_obj);
        //                     objects.obj4 = obj;
        //                     lv_obj_set_pos(obj, 24, 125);
        //                     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //                     lv_obj_set_style_text_font(obj, &ui_font_thin_72, LV_PART_MAIN | LV_STATE_DEFAULT);
        //                     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //                     lv_label_set_text(obj, "180°C");
        //                 }
        //             }
        //         }
        //     }
        // }
                        

        {
            // home_bar_16
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_16 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_fav=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Favorite");
                }
            }
        }
    }
    
    tick_screen_favorite_menu();
}

void tick_screen_favorite_menu() {
}

void create_screen_cleaning_menu() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.cleaning_menu = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_10
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_10 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // clean_hy_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.clean_hy_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_hy, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_hy1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // clean_py_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.clean_py_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_py1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_py, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // clean_hy_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.clean_hy_text = obj;
                    lv_obj_set_pos(obj, 68, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Hydrolytic");
                }
                {
                    // clean_py_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.clean_py_text = obj;
                    lv_obj_set_pos(obj, 335, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Pyrolytic");
                }
            }
        }
        {
            // home_bar_10
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_10 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_clean=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Cleaning");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_cleaning_menu();
}

void tick_screen_cleaning_menu() {
}

void create_screen_setting_menu() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.setting_menu = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_8
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_8 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // set_language_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_language_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_set_language, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_1_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_1_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_time_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_time_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_set_time, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_2_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_2_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_light_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_light_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_set_light, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_3_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_3_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_tone_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_tone_btn = obj;
                    lv_obj_set_pos(obj, 851, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_set_style_bg_img_src(obj, &img_4_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_4_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_brightness_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_brightness_btn = obj;
                    lv_obj_set_pos(obj, 1109, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_set_brightness, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_5_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_5_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_measurement_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_measurement_btn = obj;
                    lv_obj_set_pos(obj, 1367, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_set_style_bg_img_src(obj, &img_6_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_6_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_language_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_language_text = obj;
                    lv_obj_set_pos(obj, 68, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Language");
                }
                {
                    // set_showroom_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_showroom_btn = obj;
                    lv_obj_set_pos(obj, 1883, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_set_style_bg_img_src(obj, &img_8_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_8_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_goto_set_showroom, LV_EVENT_CLICKED, (void *)0);

                }
                {
                    // set_time_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_time_text = obj;
                    lv_obj_set_pos(obj, 357, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Time");
                }
                {
                    // set_light_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_light_text = obj;
                    lv_obj_set_pos(obj, 596, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Lighting");
                }
                {
                    // set_tone_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_tone_text = obj;
                    lv_obj_set_pos(obj, 869, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Tones");
                }
                {
                    // set_brightness_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_brightness_text = obj;
                    lv_obj_set_pos(obj, 1051, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Display Brightness");
                }
                {
                    // set_measurement_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_measurement_text = obj;
                    lv_obj_set_pos(obj, 1337, 253);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Unit of \nmeasurement");
                }
                {
                    // set_service_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_service_text = obj;
                    lv_obj_set_pos(obj, 1627, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Services");
                }
                {
                    // set_service_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_service_btn = obj;
                    lv_obj_set_pos(obj, 1625, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_set_style_bg_img_src(obj, &img_7_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_7_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_wifi_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.set_wifi_btn = obj;
                    lv_obj_set_pos(obj, 2141, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_set_style_bg_img_src(obj, &img_9_31, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_img_src(obj, &img_9_32, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // set_wifi_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_wifi_text = obj;
                    lv_obj_set_pos(obj, 1904, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "WIFI");
                }
                {
                    // set_showroom_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.set_showroom_text = obj;
                    lv_obj_set_pos(obj, 2111, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Factory Reset    ");
                }
            }
        }
        {
            // home_bar_8
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_8 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_setting=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Settings");
                }
            }
        }
    }
    
    tick_screen_setting_menu();
}

void tick_screen_setting_menu() {
}

void create_screen_pre_meat() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.pre_meat = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_3
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_3 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // beef_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.beef_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_imgbtn_set_src(obj, LV_IMGBTN_STATE_RELEASED, NULL, &img_ui_oven_120, NULL);
                    lv_obj_add_event_cb(obj, action_goto_level_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_124, LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // pork_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pork_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_121, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_125, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // lamb_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.lamb_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_level_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_122, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_126, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // veal_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.veal_btn = obj;
                    lv_obj_set_pos(obj, 851, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_level_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_123, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_127, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // beef_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.beef_text = obj;
                    lv_obj_set_pos(obj, 101, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Beef");
                }
                {
                    // pork_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pork_text = obj;
                    lv_obj_set_pos(obj, 360, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Pork");
                }
                {
                    // lamb_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.lamb_text = obj;
                    lv_obj_set_pos(obj, 610, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Lamb");
                }
                {
                    // veal_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.veal_text = obj;
                    lv_obj_set_pos(obj, 876, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Veal");
                }
            }
        }
        {
            // home_bar_3
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_3 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_meat=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Meat");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_pre_meat();
}

void tick_screen_pre_meat() {
}

void create_screen_pre_poutry() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.pre_poutry = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_4
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_4 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // chicken_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.chicken_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_128, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_132, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // duck_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.duck_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_129, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_133, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // goose_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.goose_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_130, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_134, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // turkey_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.turkey_btn = obj;
                    lv_obj_set_pos(obj, 851, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_131, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_135, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // chicken_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.chicken_text = obj;
                    lv_obj_set_pos(obj, 82, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Chicken");
                }
                {
                    // duck_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.duck_text = obj;
                    lv_obj_set_pos(obj, 356, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Duck");
                }
                {
                    // goose_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.goose_text = obj;
                    lv_obj_set_pos(obj, 607, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Goose");
                }
                {
                    // turkey_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.turkey_text = obj;
                    lv_obj_set_pos(obj, 864, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Turkey");
                }
            }
        }
        {
            // home_bar_4
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_4 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_poultry=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Poultry");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_pre_poutry();
}

void tick_screen_pre_poutry() {
}

void create_screen_pre_pastries() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.pre_pastries = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_5
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_5 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // pas_bread_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pas_bread_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_136, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_140, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pas_sponge_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pas_sponge_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_137, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_141, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pas_cooki_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pas_cooki_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_138, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_142, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pas_tart_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pas_tart_btn = obj;
                    lv_obj_set_pos(obj, 851, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_139, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_143, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pas_bread_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pas_bread_text = obj;
                    lv_obj_set_pos(obj, 92, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Bread");
                }
                {
                    // pas_sponge_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pas_sponge_text = obj;
                    lv_obj_set_pos(obj, 308, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Sponge Cake");
                }
                {
                    // pas_cookie_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pas_cookie_text = obj;
                    lv_obj_set_pos(obj, 598, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Cookies");
                }
                {
                    // pas_tart_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pas_tart_text = obj;
                    lv_obj_set_pos(obj, 879, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Tart");
                }
            }
        }
        {
            // home_bar_5
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_5 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_pastries=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Pastries");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_pre_pastries();
}

void tick_screen_pre_pastries() {
}

void create_screen_pre_pizza() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.pre_pizza = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_6
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_6 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // pizza_thin_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pizza_thin_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_145, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_147, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pizza_thick_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pizza_thick_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_thick, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_146, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pizza_frozen_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.pizza_frozen_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_pizza_frozen, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_pizza_frozen_light, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // pizza_thin_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pizza_thin_text = obj;
                    lv_obj_set_pos(obj, 71, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Thin Base");
                }
                {
                    // pizza_thick_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pizza_thick_text = obj;
                    lv_obj_set_pos(obj, 323, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Thick Base");
                }
                {
                    // pizza_frozen_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pizza_frozen_text = obj;
                    lv_obj_set_pos(obj, 605, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Frozen");
                }
            }
        }
        {
            // home_bar_6
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_6 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Pizza");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_pre_pizza();
}

void tick_screen_pre_pizza() {
}

void create_screen_pre_frozen_product() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.pre_frozen_product = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST|LV_OBJ_FLAG_SCROLL_ON_FOCUS|LV_OBJ_FLAG_SCROLL_WITH_ARROW);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // menu_7
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.menu_7 = obj;
            lv_obj_set_pos(obj, 0, 140);
            lv_obj_set_size(obj, 1280, 400);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
            lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ACTIVE);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // fro_meat_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.fro_meat_btn = obj;
                    lv_obj_set_pos(obj, 77, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_106, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_113, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // fro_fish_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.fro_fish_btn = obj;
                    lv_obj_set_pos(obj, 335, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_149, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_152, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // fro_chip_btn
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    objects.fro_chip_btn = obj;
                    lv_obj_set_pos(obj, 593, 120);
                    lv_obj_set_size(obj, 102, 102);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_150_150, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_ui_oven_153_153, LV_PART_MAIN | LV_STATE_PRESSED);
                }
                {
                    // fro_meat_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fro_meat_text = obj;
                    lv_obj_set_pos(obj, 98, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Meat");
                }
                {
                    // fro_fizz_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fro_fizz_text = obj;
                    lv_obj_set_pos(obj, 362, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Fish");
                }
                {
                    // fro_chip_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fro_chip_text = obj;
                    lv_obj_set_pos(obj, 611, 270);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Chips");
                }
            }
        }
        {
            // home_bar_7
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_7 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_frozen=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Frozen Products");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_pre_frozen_product();
}

void tick_screen_pre_frozen_product() {
}
extern lv_obj_t *Mode;
extern lv_obj_t *temper_clean;
extern lv_obj_t *cont_btn;
extern lv_obj_t *cont_btn_fav;

extern lv_obj_t *cont_start;
extern lv_obj_t *cont_start_fav;

void create_screen_base_selection() {

        static lv_style_t style;
    lv_style_init(&style);
    lv_style_set_bg_color(&style, lv_color_hex(0xff1a1a1a));
    lv_style_set_text_color(&style, lv_color_white());
    lv_style_set_border_width(&style, 0);
    lv_style_set_pad_all(&style, 0);
	
    //lv_obj_add_style(lv_scr_act(), &style, 0);

    lv_obj_t *obj = lv_obj_create(0);
    objects.base_selection = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_event_cb(obj, action_goto_off_cont_start, LV_EVENT_CLICKED, (void *)0);

    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_9
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_9 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    Mode=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Operating Mode");
                }

                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj5 = obj;
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj6 = obj;
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj7 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Start");
                        }
                    }
                }


                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
                {
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    lv_obj_set_pos(obj, 95, 24);
                    lv_obj_set_size(obj, 39, 32);
                    lv_imgbtn_set_src(obj, LV_IMGBTN_STATE_CHECKED_PRESSED, NULL, &img_favorite1, NULL);
                    lv_imgbtn_set_src(obj, LV_IMGBTN_STATE_CHECKED_RELEASED, NULL, &img_heart, NULL);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CHECKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_favorite1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_heart, LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
                }
            }
        }

            lv_obj_t *cont = lv_obj_create(parent_obj);
            lv_obj_set_size(cont, 210, 200); 
            lv_obj_set_pos(cont, 30, 202);
            lv_obj_clear_flag(cont, LV_OBJ_FLAG_SCROLLABLE);
            lv_obj_set_style_pad_all(cont, 0, LV_PART_MAIN); 
            lv_obj_set_style_bg_opa(cont, LV_OPA_TRANSP, LV_PART_MAIN);       
            lv_obj_set_style_border_width(cont, 0, LV_PART_MAIN);             
            lv_obj_set_style_shadow_width(cont, 0, LV_PART_MAIN);             
            lv_obj_set_style_outline_width(cont, 0, LV_PART_MAIN); 
            lv_obj_add_event_cb(cont, action_goto_opera, LV_EVENT_CLICKED, (void *)0);

            lv_obj_t *img = lv_img_create(cont);
            lv_img_set_src(img, &img_conven134);  
            lv_obj_set_size(img, 134, 134);
            lv_obj_align(img, LV_ALIGN_TOP_MID, 0, 0); 
            objects.base_process_picture = img;

            lv_obj_t *label = lv_label_create(cont);
            lv_label_set_text(label, "Conventional"); 
            lv_obj_set_width(label, 210); 
            lv_obj_set_style_text_align(label, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN);
            lv_obj_set_style_text_font(label, &ui_font_lexend_25, LV_PART_MAIN);
            lv_obj_align_to(label, img, LV_ALIGN_OUT_BOTTOM_MID, 0, 33);
            objects.base_process_name = label;
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj8 = obj;
            lv_obj_set_pos(obj, 284, 188);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Temperature");
        }

        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            temper_clean = obj;
            lv_obj_set_pos(obj, 369, 320);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            //lv_label_set_text(obj, "Tempurature");
        }
        {
            // base_temperature_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.base_temperature_roller = obj;
            lv_obj_add_event_cb(obj, temper_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
            time_roller(obj,30,300,5);
            lv_obj_set_pos(obj, 351, 247);
            lv_obj_set_size(obj, 80, 185);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
            lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
            lv_obj_add_event_cb(obj, roller_touch_event_cb, LV_EVENT_ALL, NULL);

           // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj9 = obj;
            lv_obj_set_pos(obj, 565, 187);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Duration");
        }
        {
            // base_duration_hour_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.base_duration_hour_roller = obj;
            time_roller(obj,0,23,1);
            lv_obj_add_event_cb(obj, duration_hour_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
            lv_obj_set_pos(obj, 580, 247);
            lv_obj_set_size(obj, 48, 185);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
            lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
            lv_obj_add_event_cb(obj, roller_touch_event_cb, LV_EVENT_ALL, NULL);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 431, 330);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "°C");
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 635, 330);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "h");
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 
        }
        {
            // base_duration_min_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.base_duration_min_roller = obj;
            lv_obj_set_pos(obj, 648, 247);
            lv_obj_set_size(obj, 48, 185);
            time_roller(obj,0,59,1);
            lv_obj_add_event_cb(obj, duration_minute_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
            lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
            lv_obj_add_event_cb(obj, roller_touch_event_cb, LV_EVENT_ALL, NULL);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 696, 330);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "m");
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

        }
        {
            lv_obj_t *obj = lv_btn_create(parent_obj);
            cont_btn = obj;
            lv_obj_set_pos(obj, 1232, 155);
            lv_obj_set_size(obj, 63, 258);
            lv_obj_set_style_bg_grad_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_stop(obj, 150, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_dir(obj, LV_GRAD_DIR_HOR, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 50, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xfff1f1f1), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_FOCUS_KEY);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_FOCUS_KEY);
            lv_obj_set_style_bg_grad_color(obj, lv_color_hex(0xff111111), LV_PART_MAIN | LV_STATE_FOCUS_KEY);
            lv_obj_add_event_cb(obj, action_goto_cont_start, LV_EVENT_CLICKED, (void *)0);

            {
                lv_obj_t *parent_obj = obj;
            {
                lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                lv_obj_set_pos(obj, -20, 89);
                lv_obj_set_size(obj, 30, 45);
                lv_obj_add_event_cb(obj, action_goto_cont_start, LV_EVENT_CLICKED, (void *)0);
                lv_img_set_src(obj, "L:/muitrai.png");
            }
                // {
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     lv_obj_set_pos(obj, 7, -4);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_text_color(obj, lv_color_hex(0xff5f5f5f), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                //  //   lv_label_set_text(obj, "Delay\n start");
                // }
            }
        }

        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            cont_start = obj;
            lv_obj_set_pos(obj, 1280, 154);
            lv_obj_set_size(obj, 474, 262);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_CLICKABLE);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xfff1f1f1), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 30, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_dir(obj, LV_GRAD_DIR_HOR, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_stop(obj, 100, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 30, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_anim_time(obj, 20, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                // base_finish_min
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.base_finish_min = obj;
                lv_obj_set_pos(obj, 352, 156);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "10");
                //     lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_am_pm_text_2
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.base_am_pm_text_2 = obj;
                lv_obj_set_pos(obj, 407, 170);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "AM");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                lv_obj_set_pos(obj, 332, 176);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "h");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_start_at_hour_roller
                lv_obj_t *obj = lv_roller_create(parent_obj);
                objects.base_start_at_hour_roller = obj;
                lv_obj_set_pos(obj, 64, 93);
                lv_obj_set_size(obj, 48, 185);
                lv_obj_add_event_cb(obj, duration_hour_oper_run_event_cb, LV_EVENT_CLICKED, (void *)"start_hour");
                time_roller(obj,0,23,1);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);

                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
                lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 



                }
                {
                // base_start_at_min_roller
                lv_obj_t *obj = lv_roller_create(parent_obj);
                objects.base_start_at_min_roller = obj;
                lv_obj_set_pos(obj, 145, 93);
                lv_obj_set_size(obj, 48, 185);
                time_roller(obj,0,59,1);
                    // lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    // lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                  //  lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);

                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
                lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
                lv_obj_add_event_cb(obj, duration_minute_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                lv_obj_set_pos(obj, 114, 176);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "h");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_am_pm_text_1
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.base_am_pm_text_1 = obj;
                lv_obj_set_pos(obj, 196, 170);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "AM");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_finish_hour
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.base_finish_hour = obj;
                lv_obj_set_pos(obj, 281, 156);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "10");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT); 
                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.obj11 = obj;
                lv_obj_set_pos(obj, 281, 34);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "Finish at");
                }
                {
                lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                lv_obj_set_pos(obj, 0, 99);
                lv_obj_set_size(obj, 64, 64);
                lv_img_set_src(obj, "L:/muiphai.png");
                lv_obj_add_event_cb(obj, action_goto_off_cont_start, LV_EVENT_CLICKED, (void *)0);
                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.obj10 = obj;
                lv_obj_set_pos(obj, 57, 33);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "Start at");
                }
            }
        }

        // {
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     lv_obj_set_pos(obj, 881, 291);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "h");
        // }
        // {
        //     // base_start_at_min_roller
        //     lv_obj_t *obj = lv_roller_create(parent_obj);
        //     objects.base_start_at_min_roller = obj;
        //     lv_obj_set_pos(obj, 901, 247);
        //     lv_obj_set_size(obj, 48, 124);

        //     time_roller(obj,0,59,1);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
        //     lv_obj_add_style(obj, &style, 0);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        //     lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
        //      lv_obj_add_event_cb(obj, duration_minute_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);

        // }
        // {
        //     // base_am_pm_text_1
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.base_am_pm_text_1 = obj;
        //     lv_obj_set_pos(obj, 949, 291);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "AM");
        // }
        // {
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.obj11 = obj;
        //     lv_obj_set_pos(obj, 1067, 188);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "Finish at");
        // }
        // {
        //     // base_finish_hour
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.base_finish_hour = obj;
        //     lv_obj_set_pos(obj, 1076, 277);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "10");
        // }
        // {
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     lv_obj_set_pos(obj, 1128, 292);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
        //    // lv_label_set_text(obj, "h");
        // }
        // {
        //     // base_finish_min
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.base_finish_min = obj;
        //     lv_obj_set_pos(obj, 1144, 278);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "10");
        // }
        // {
        //     // base_am_pm_text_2
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.base_am_pm_text_2 = obj;
        //     lv_obj_set_pos(obj, 1195, 292);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
        //    // lv_label_set_text(obj, "AM");
        // }
    }
    
    tick_screen_base_selection();
}

void tick_screen_base_selection() {
}

void create_screen_favorite_selection() {


    static lv_style_t style;
    lv_style_init(&style);
    lv_style_set_bg_color(&style, lv_color_hex(0xff1a1a1a));
    lv_style_set_text_color(&style, lv_color_white());
    lv_style_set_border_width(&style, 0);
    lv_style_set_pad_all(&style, 0);
	
    //lv_obj_add_style(lv_scr_act(), &style, 0);



    lv_obj_t *obj = lv_obj_create(0);
    objects.favorite_selection = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_event_cb(obj, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_11
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_11 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // favor_name_text
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.favor_name_text = obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                //    lv_label_set_text(obj, "My Chicken");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // favor_process_picture
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            objects.favor_process_picture = obj;
            lv_obj_set_pos(obj, 55, 205);
            lv_obj_set_size(obj, 134, 134);
            lv_obj_set_style_bg_img_src(obj, &img_conven134, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(obj, action_goto_opera, LV_EVENT_CLICKED, (void *)0);

        }
        {
            // favor_process_name
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.favor_process_name = obj;
            lv_obj_set_pos(obj, 45, 369);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Conventional");
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj12 = obj;
            lv_obj_set_pos(obj, 271, 191);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Temperature");
        }
        {
            // favor_temperature_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.favor_temperature_roller = obj;

           // lv_obj_add_event_cb(obj, temper_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
            time_roller(obj,30,300,5);
            lv_obj_set_pos(obj, 351, 247);
            lv_obj_set_size(obj, 80, 185);
                        lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
            lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
            lv_obj_add_event_cb(obj, roller_touch_event_cb, LV_EVENT_ALL, NULL);
            // lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_add_style(obj, &style, 0);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);

        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj13 = obj;
            lv_obj_set_pos(obj, 552, 190);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Duration");
        }
        {
            // favor_duration_hour_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.favor_duration_hour_roller = obj;
            lv_obj_set_pos(obj, 567, 250);
            lv_obj_set_size(obj, 48, 185);
            // lv_roller_set_options(obj, "", LV_ROLLER_MODE_NORMAL);
            // lv_roller_set_selected(obj, 43, LV_ANIM_OFF);
            // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_CLICKED, (void *)0);
            // lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            time_roller(obj,0,23,1);
            lv_obj_add_event_cb(obj, duration_hour_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
        //     lv_obj_set_pos(obj, 580, 247);
        //     lv_obj_set_size(obj, 48, 124);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
        //     lv_obj_add_style(obj, &style, 0);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        //     lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
            lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
            lv_obj_add_event_cb(obj, roller_touch_event_cb, LV_EVENT_ALL, NULL);

        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 418, 291);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "°C");
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 615, 294);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "h");
        }
        {
            // favor_duration_min_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.favor_duration_min_roller = obj;
            lv_obj_set_pos(obj, 635, 250);
            lv_obj_set_size(obj, 48, 185);
            // lv_roller_set_options(obj, "", LV_ROLLER_MODE_NORMAL);
            // lv_roller_set_selected(obj, 43, LV_ANIM_OFF);
            // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_CLICKED, (void *)0);
            // lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
           time_roller(obj,0,59,1);
            lv_obj_add_event_cb(obj, duration_minute_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);

        //   //  lv_obj_add_event_cb(obj, duration_minute_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
        //     lv_obj_add_style(obj, &style, 0);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        //     lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
            lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
            lv_obj_add_event_cb(obj, roller_touch_event_cb, LV_EVENT_ALL, NULL);


        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 683, 288);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "m");
        }

        {
            lv_obj_t *obj = lv_btn_create(parent_obj);
            cont_btn_fav = obj;
            lv_obj_set_pos(obj, 1232, 155);
            lv_obj_set_size(obj, 63, 258);
            lv_obj_set_style_bg_grad_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_stop(obj, 150, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_dir(obj, LV_GRAD_DIR_HOR, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 50, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xfff1f1f1), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_FOCUS_KEY);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_FOCUS_KEY);
            lv_obj_set_style_bg_grad_color(obj, lv_color_hex(0xff111111), LV_PART_MAIN | LV_STATE_FOCUS_KEY);
            lv_obj_add_event_cb(obj, action_goto_cont_fav_start, LV_EVENT_CLICKED, (void *)0);

            {
                lv_obj_t *parent_obj = obj;
            {
                lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                lv_obj_set_pos(obj, -20, 89);
                lv_obj_set_size(obj, 30, 45);
                lv_obj_add_event_cb(obj, action_goto_cont_fav_start, LV_EVENT_CLICKED, (void *)0);
                lv_img_set_src(obj, "L:/muitrai.png");
            }
                // {
                //     lv_obj_t *obj = lv_label_create(parent_obj);
                //     lv_obj_set_pos(obj, 7, -4);
                //     lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_style_text_color(obj, lv_color_hex(0xff5f5f5f), LV_PART_MAIN | LV_STATE_DEFAULT);
                //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                //     lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                //  //   lv_label_set_text(obj, "Delay\n start");
                // }
            }
        }

        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            cont_start_fav = obj;
            lv_obj_set_pos(obj, 1280, 154);
            lv_obj_set_size(obj, 474, 262);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_CLICKABLE);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xfff1f1f1), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 30, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_dir(obj, LV_GRAD_DIR_HOR, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_grad_stop(obj, 100, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 30, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_anim_time(obj, 20, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                // base_finish_min
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.favor_finish_min = obj;
                lv_obj_set_pos(obj, 352, 156);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "10");
                //     lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_am_pm_text_2
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.favor_am_pm_text_2 = obj;
                lv_obj_set_pos(obj, 407, 170);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "AM");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                lv_obj_set_pos(obj, 332, 176);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "h");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_start_at_hour_roller
                lv_obj_t *obj = lv_roller_create(parent_obj);
                objects.favor_start_at_hour_roller = obj;
                lv_obj_set_pos(obj, 64, 93);
                lv_obj_set_size(obj, 48, 185);
                lv_obj_add_event_cb(obj, duration_hour_oper_run_event_cb, LV_EVENT_CLICKED, (void *)"start_hour");
                time_roller(obj,0,23,1);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);

                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
                lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 



                }
                {
                // base_start_at_min_roller
                lv_obj_t *obj = lv_roller_create(parent_obj);
                objects.favor_start_at_min_roller = obj;
                lv_obj_set_pos(obj, 145, 93);
                lv_obj_set_size(obj, 48, 185);
                time_roller(obj,0,59,1);
                    // lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    // lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                  //  lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);

                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
                lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 
                lv_obj_add_event_cb(obj, duration_minute_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);
                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                lv_obj_set_pos(obj, 114, 176);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "h");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_am_pm_text_1
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.favor_am_pm_text_1 = obj;
                lv_obj_set_pos(obj, 196, 170);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "AM");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_MAIN | LV_STATE_DEFAULT); 

                }
                {
                // base_finish_hour
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.favor_finish_hour = obj;
                lv_obj_set_pos(obj, 281, 156);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "10");
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT); 
                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.obj15 = obj;
                lv_obj_set_pos(obj, 281, 34);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "Finish at");
                }
                {
                lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                lv_obj_set_pos(obj, 0, 99);
                lv_obj_set_size(obj, 64, 64);
                lv_img_set_src(obj, "L:/muiphai.png");
                lv_obj_add_event_cb(obj, action_goto_off_cont_fav_start, LV_EVENT_CLICKED, (void *)0);
                }
                {
                lv_obj_t *obj = lv_label_create(parent_obj);
                objects.obj14 = obj;
                lv_obj_set_pos(obj, 57, 33);
                lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                lv_label_set_text(obj, "Start at");
                }
            }
        }


        // {
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.obj14 = obj;
        //     lv_obj_set_pos(obj, 811, 190);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "Start at");
        // }
        // {
        //     // favor_start_at_hour_roller
        //     lv_obj_t *obj = lv_roller_create(parent_obj);
        //     objects.favor_start_at_hour_roller = obj;
        //     lv_obj_set_pos(obj, 820, 250);
        //     lv_obj_set_size(obj, 48, 185);
        //     // lv_roller_set_options(obj, "", LV_ROLLER_MODE_NORMAL);
        //     // lv_roller_set_selected(obj, 43, LV_ANIM_OFF);
        //     // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_CLICKED, (void *)0);
        //     // lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_border_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        //     time_roller(obj,0,23,1);
        //     lv_obj_add_event_cb(obj, duration_hour_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);

        //     // lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
        //     // lv_obj_add_style(obj, &style, 0);
        //     // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        //     // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_SELECTED);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        //     lv_obj_set_style_border_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_shadow_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_outline_opa(obj, LV_OPA_TRANSP, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xFFA800), LV_PART_SELECTED);  
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0x999999), LV_PART_MAIN | LV_STATE_DEFAULT); 


        // }
        // {
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     lv_obj_set_pos(obj, 868, 294);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "h");
        // }
        // {
        //     // favor_start_at_min_roller
        //     lv_obj_t *obj = lv_roller_create(parent_obj);
        //     objects.favor_start_at_min_roller = obj;
        //     lv_obj_set_pos(obj, 888, 250);
        //     lv_obj_set_size(obj, 48, 124);
        //     // lv_roller_set_options(obj, "", LV_ROLLER_MODE_NORMAL);
        //     // lv_roller_set_selected(obj, 43, LV_ANIM_OFF);
        //     // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_CLICKED, (void *)0);
        //     // lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_border_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);

        //     time_roller(obj,0,59,1);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
        //     lv_obj_add_style(obj, &style, 0);
        //     lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        //     lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
        //     lv_obj_add_event_cb(obj, duration_minute_oper_run_event_cb, LV_EVENT_CLICKED, (void *)0);


        // }
        // {
        //     // favor_am_pm_text_1
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.favor_am_pm_text_1 = obj;
        //     lv_obj_set_pos(obj, 936, 294);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "AM");
        // }
        // {
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.obj15 = obj;
        //     lv_obj_set_pos(obj, 1054, 191);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_36, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "Finish at");
        // }
        // {
        //     // favor_finish_hour
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.favor_finish_hour = obj;
        //     lv_obj_set_pos(obj, 1063, 280);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "10");
        // }
        // {
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     lv_obj_set_pos(obj, 1115, 295);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "h");
        // }
        // {
        //     // favor_finish_min
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.favor_finish_min = obj;
        //     lv_obj_set_pos(obj, 1131, 281);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "10");
        // }
        // {
        //     // favor_am_pm_text_2
        //     lv_obj_t *obj = lv_label_create(parent_obj);
        //     objects.favor_am_pm_text_2 = obj;
        //     lv_obj_set_pos(obj, 1182, 295);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_font(obj, &ui_font_lexend_20, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "AM");
        // }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj16 = obj;
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    {

                    lv_obj_t *obj = lv_btn_create(parent_obj);
                  //  objects.obj17 = obj;
                    lv_obj_set_pos(obj, 939, 16);
                    lv_obj_set_size(obj, 123, 48);
                    lv_obj_add_event_cb(obj, action_goto_favorite_menu_page, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                           // objects.obj18 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Save");
                        }
                    }


                    }
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj17 = obj;
                    lv_obj_set_pos(obj, 1088, 16);
                    lv_obj_set_size(obj, 181, 48);
                    lv_obj_add_event_cb(obj, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj18 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Save & Start");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
                {
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    lv_obj_set_pos(obj, 95, 24);
                    lv_obj_set_size(obj, 39, 32);
                    lv_imgbtn_set_src(obj, LV_IMGBTN_STATE_CHECKED_PRESSED, NULL, &img_favorite1, NULL);
                    lv_imgbtn_set_src(obj, LV_IMGBTN_STATE_CHECKED_RELEASED, NULL, &img_heart, NULL);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CHECKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_favorite1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_heart, LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
                }
            }
        }
        {
            // favor_name_edit_btn
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            objects.favor_name_edit_btn = obj;
            lv_obj_set_pos(obj, 341, 88);
            lv_obj_set_size(obj, 30, 30);
            lv_obj_add_event_cb(obj, action_goto_name_edit, LV_EVENT_CLICKED, (void *)0);
            lv_obj_set_style_bg_img_src(obj, &img_pencil, LV_PART_MAIN | LV_STATE_DEFAULT);
        }
    }
    
    tick_screen_favorite_selection();
}

void tick_screen_favorite_selection() {
}

void create_screen_favorite_name_edit() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.favorite_name_edit = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
  //  lv_obj_add_event_cb(obj, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_19
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_19 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // name_edit
            lv_obj_t *obj = lv_textarea_create(parent_obj);
            objects.name_edit = obj;
            lv_obj_set_pos(obj, 80, 140);
            lv_obj_set_size(obj, 1120, 70);
            lv_textarea_set_max_length(obj, 128);
            lv_textarea_set_text(obj, "My Chicken");
            lv_textarea_set_one_line(obj, true);
            lv_textarea_set_password_mode(obj, false);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
        }
        {
            lv_obj_t *obj = lv_keyboard_create(parent_obj);
            objects.obj19 = obj;
            lv_obj_set_pos(obj, 80, 270);
            lv_obj_set_size(obj, 1120, 250);
            lv_obj_set_style_text_font(obj, &lv_font_montserrat_34, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(obj, keyboard_event_cb, LV_EVENT_ALL, NULL);

        }
    }
    lv_keyboard_set_textarea(objects.obj19, objects.name_edit);
    
    tick_screen_favorite_name_edit();
}

void tick_screen_favorite_name_edit() {
}

void create_screen_level_selection() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.level_selection = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_12
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_12 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // pre_mode name
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.pre_mode_name = obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Meat");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj20 = obj;
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj21 = obj;
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_base_selection, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff050505), LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj22 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff221f1b), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Next");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
                {
                    lv_obj_t *obj = lv_imgbtn_create(parent_obj);
                    lv_obj_set_pos(obj, 95, 24);
                    lv_obj_set_size(obj, 39, 32);
                    lv_imgbtn_set_src(obj, LV_IMGBTN_STATE_CHECKED_PRESSED, NULL, &img_favorite1, NULL);
                    lv_imgbtn_set_src(obj, LV_IMGBTN_STATE_CHECKED_RELEASED, NULL, &img_heart, NULL);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CHECKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_favorite1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_img_src(obj, &img_heart, LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
                }
            }
        }
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            lv_obj_set_pos(obj, 169, 187);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        }
        {
            // level_process_picture
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            objects.level_process_picture = obj;
            lv_obj_set_pos(obj, 68, 202);
            lv_obj_set_size(obj, 134, 134);
            lv_img_set_src(obj, &img_beef_134);
            lv_obj_add_event_cb(obj, action_goto_pre_meat, LV_EVENT_CLICKED, (void *)0);


        }
        {
            // level_process_name
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.level_process_name = obj;
            lv_obj_set_pos(obj, 108, 369);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Beef");
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj23 = obj;
            lv_obj_set_pos(obj, 298, 170);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Please plug in the probe and choose the desired doneness");
        }
        {
            // slider_level_meat
            lv_obj_t *obj = lv_slider_create(parent_obj);
            objects.slider_level_meat = obj;
            lv_obj_set_pos(obj, 298, 295);
            lv_obj_set_size(obj, 685, 10);
            lv_slider_set_range(obj, 0, 4);
            lv_slider_set_value(obj, 25, LV_ANIM_ON);
            lv_obj_add_event_cb(obj, action_change_level, LV_EVENT_VALUE_CHANGED, (void *)0);
            add_style_slider(obj);
        }
        {
            // picture_level_meat
            lv_obj_t *obj = lv_img_create(parent_obj);
            objects.picture_level_meat = obj;
            lv_obj_set_pos(obj, 1045, 129);
            lv_obj_set_size(obj, 203, 271);
            lv_img_set_src(obj,  &img_meduim_w_57);

        }
        {
            // name_level_meat
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.name_level_meat = obj;
            lv_obj_set_pos(obj, 613, 369);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Rare");
        }
    }
    
    tick_screen_level_selection();
}
extern lv_obj_t *bg1;
void tick_screen_level_selection() {
}

  extern lv_obj_t *demo1;
  extern lv_obj_t *demo2;
   extern lv_obj_t *demo3;
  extern lv_obj_t *demo4;
  extern  lv_obj_t *demo5;
  extern lv_obj_t *demo6;

void create_screen_running_page() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.running_page = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    {
        lv_obj_t *parent_obj = obj;
        {
        bg1 = lv_img_create(parent_obj);
        lv_img_set_src(bg1, "L:/bg1.png");
        lv_obj_set_pos(bg1, 0, 60);
        lv_obj_set_size(bg1, 1280, 480);
        }


    {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            demo1 = obj;
            lv_obj_set_pos(obj, 190, 155);
            lv_obj_set_size(obj, 900, 290);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 12, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_FULL, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    demo2 = obj;
                    lv_obj_set_pos(obj, 306, 148);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_PRESSED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                           demo3 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Yes");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                   demo4 = obj;
                    lv_obj_set_pos(obj, 276, 78);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Cancel this program?");
                }
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    demo5 = obj;
                    lv_obj_set_pos(obj, 474, 148);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_PRESSED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            demo6 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "No");
                        }
                    }
                }
            }
        }




        {
            // home_bar_13
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_13 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_stop_page, LV_EVENT_CLICKED, (void *)"back");
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj24 = obj;
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_stop_page, LV_EVENT_CLICKED, (void *)"Cancel");
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff050505), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_PRESSED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj25 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Cancel");
                        }
                    }
                }
            }
        }
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            lv_obj_set_pos(obj, 169, 187);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        }
        {
            lv_obj_t *obj = lv_arc_create(parent_obj);
            objects.obj26 = obj;
            lv_obj_set_pos(obj, 462, 122);
            lv_obj_set_size(obj, 356, 356);
            lv_arc_set_value(obj, 0);
            lv_arc_set_bg_start_angle(obj, 0);
            lv_arc_set_bg_end_angle(obj, 360);
            lv_arc_set_rotation(obj, 270);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_CLICKABLE);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_INDICATOR | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_INDICATOR | LV_STATE_DEFAULT);
            lv_obj_set_style_arc_color(obj, lv_color_hex(0xffb82328), LV_PART_INDICATOR | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_KNOB | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_KNOB | LV_STATE_DEFAULT);
            lv_obj_set_style_arc_color(obj, lv_color_hex(0xff2f3237), LV_PART_MAIN | LV_STATE_DEFAULT);
            // {
            //     lv_obj_t *parent_obj = obj;
            //     {
            //         // run_process_name
            //         lv_obj_t *obj = lv_label_create(parent_obj);
            //         objects.run_process_name = obj;
            //         lv_obj_set_pos(obj, 71, 100);
            //         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            //         lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            //         lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            //         lv_label_set_text(obj, "Conventional");
            //     }
            // }
        }

        // Tạo container
        lv_obj_t *cont1 = lv_obj_create(parent_obj);
        lv_obj_set_size(cont1, 356, 356);  
        lv_obj_set_pos(cont1, 462, 122);  
        lv_obj_set_style_bg_opa(cont1, LV_OPA_TRANSP, LV_PART_MAIN);       
        lv_obj_set_style_border_width(cont1, 0, LV_PART_MAIN);             
        lv_obj_set_style_shadow_width(cont1, 0, LV_PART_MAIN);             
        lv_obj_set_style_outline_width(cont1, 0, LV_PART_MAIN); 
        lv_obj_clear_flag(cont1, LV_OBJ_FLAG_SCROLLABLE);

        lv_obj_set_flex_flow(cont1, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flex_align(cont1,
                                LV_FLEX_ALIGN_CENTER,   
                                LV_FLEX_ALIGN_CENTER,   
                                LV_FLEX_ALIGN_SPACE_EVENLY); 

        lv_obj_set_style_pad_row(cont1, 10, LV_PART_MAIN); 

        // Label 1
        lv_obj_t *label1 = lv_label_create(cont1);
        lv_label_set_text(label1, "Rapid preheating");
        lv_obj_set_style_text_font(label1, &ui_font_thin_36, LV_PART_MAIN);
        objects.run_process_name = label1;

        lv_obj_t *label2 = lv_label_create(cont1);
       // lv_label_set_text(label2, "15:59");
        lv_obj_set_style_text_font(label2, &ui_font_thin_96, LV_PART_MAIN);
        objects.run_count_down = label2;

        lv_obj_t *label3 = lv_label_create(cont1);
        lv_label_set_text(label3, "120°C");
        lv_obj_set_style_text_font(label3, &ui_font_thin_28, LV_PART_MAIN);
        objects.run_temp_now = label3;
        // {
        //             // run_process_name
        //             lv_obj_t *obj = lv_label_create(cont);
        //             objects.run_process_name = obj;
        //             lv_obj_set_pos(obj, 498, 217);
        //             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //             lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //             lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
        //             lv_label_set_text(obj, "Conventional");
        //             lv_obj_align(img, LV_ALIGN_TOP_MID, 0, 0); 

        // }
        // {
        //     // run_count_down
        //     lv_obj_t *obj = lv_label_create(cont);
        //     objects.run_count_down = obj;
        //     lv_obj_set_pos(obj, 530, 272);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_thin_96, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "15:59");
        //     lv_obj_align_to(label, img, LV_ALIGN_OUT_BOTTOM_MID, 0, 33);

        // }
        // {
        //     // run_temp_now
        //     lv_obj_t *obj = lv_label_create(cont);
        //     objects.run_temp_now = obj;
        //     lv_obj_set_pos(obj, 602, 378);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_obj_set_style_text_font(obj, &ui_font_thin_28, LV_PART_MAIN | LV_STATE_DEFAULT);
        //     lv_label_set_text(obj, "120°C");
        // }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj27 = obj;
            lv_obj_set_pos(obj, 68, 185);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_light_32, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Temperature");
        }
        {
            // run_fixed_temp
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.run_fixed_temp = obj;
            lv_obj_set_pos(obj, 68, 234);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_thin_50, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "180°C");
        }        
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj28 = obj;
            lv_obj_set_pos(obj, 68, 335);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_light_32, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Start at");
        }
        {
            // run_start_time
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.run_start_time = obj;
            lv_obj_set_pos(obj, 68, 396);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_thin_50, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "10:10");
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj29 = obj;
            lv_obj_set_pos(obj, 280, 335);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_light_32, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Finish at");
        }
        {
            // run_finish_time
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.run_finish_time = obj;
            lv_obj_set_pos(obj, 280, 396);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_thin_50, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "10:10");
        }
    }
    
    tick_screen_running_page();
}

void tick_screen_running_page() {
}

void create_screen_set_language() {

        static lv_style_t style;
    lv_style_init(&style);
    lv_style_set_bg_color(&style, lv_color_hex(0xff1a1a1a));
    lv_style_set_text_color(&style, lv_color_white());
    lv_style_set_border_width(&style, 0);
    lv_style_set_pad_all(&style, 0);

    lv_obj_t *obj = lv_obj_create(0);
    objects.set_language = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_14
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_14 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_setting_lang=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Setting");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // set_language_picture
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            objects.set_language_picture = obj;
            lv_obj_set_pos(obj, 55, 205);
            lv_obj_set_size(obj, 134, 134);
            lv_obj_set_style_bg_img_src(obj, &img_conven134, LV_PART_MAIN | LV_STATE_DEFAULT);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj30 = obj;
            lv_obj_set_pos(obj, 61, 369);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Language");
        }
        {
            // language_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.language_roller = obj;
            lv_obj_set_pos(obj, 485, 204);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, 193);
            lv_roller_set_options(obj, "Vietnamese\nEnglish", LV_ROLLER_MODE_INFINITE);
            lv_roller_set_selected(obj, 1, LV_ANIM_OFF);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_style(obj, &style, 0);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);

            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
         //   lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_CLICKED, (void *)0);
            // lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj31 = obj;
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj32 = obj;
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj33 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff221f1b), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "OK");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
            }
        }
    }
    
    tick_screen_set_language();
}

void tick_screen_set_language() {
}


extern lv_obj_t *btn_digital;
extern lv_obj_t *btn_analog;
extern lv_obj_t *set_year;
extern lv_obj_t *set_day;
extern lv_obj_t *set_month;
extern lv_obj_t *set_hour;
extern lv_obj_t *set_min;
extern lv_obj_t *text_h;
extern lv_obj_t *text_m;
extern lv_obj_t *cont_time;
extern lv_obj_t *cont_clocktype;
extern lv_obj_t *cont_display;


extern lv_obj_t *label_analog;
extern lv_obj_t *label_digital;


void create_screen_set_time() {

        static lv_style_t style;
    lv_style_init(&style);
    lv_style_set_bg_color(&style, lv_color_hex(0xff1a1a1a));
    lv_style_set_text_color(&style, lv_color_white());
    lv_style_set_border_width(&style, 0);
    lv_style_set_pad_all(&style, 0);


    lv_obj_t *obj = lv_obj_create(0);
    objects.set_time = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
  //  lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_15
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_15 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_setting_time=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Setting");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }


            lv_obj_t *obj = lv_obj_create(parent_obj);
            cont_clocktype=obj;
            lv_obj_set_pos(obj, 550, 269);
            lv_obj_set_size(obj, 730, LV_SIZE_CONTENT);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
               {
                    // set_clock_digital_btn
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    btn_digital=obj;
                    lv_obj_add_event_cb(obj, action_change_clocktype, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_pos(obj, 80, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, 62);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_CHECKED);
                    lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // set_clock_digital_text
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            label_digital=obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_CHECKED);
                            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
                            lv_label_set_text(obj, "Digital");
                        }
                    }
                }
                {
                    // set_clock_analog_btn
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    btn_analog=obj;
                    lv_obj_add_event_cb(obj, action_change_clocktype, LV_EVENT_CLICKED, (void *)0);

                    lv_obj_set_pos(obj, 470, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, 62);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // set_clock_analog_text
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            label_analog=obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Analog");
                        }
                    }
                }
            }

            lv_obj_t *obj2 = lv_obj_create(parent_obj);
            cont_time=obj2;
            lv_obj_set_pos(obj2, 550, 140);
            lv_obj_set_size(obj2, 730, 320);
            lv_obj_set_style_pad_left(obj2, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj2, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj2, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj2, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj2, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj2, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj2, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj2, LV_OBJ_FLAG_SCROLLABLE); 
            lv_obj_add_flag(obj2, LV_OBJ_FLAG_GESTURE_BUBBLE);
            lv_obj_clear_flag(obj2, LV_OBJ_FLAG_CLICKABLE); 
            {
              lv_obj_t *parent_obj = obj2;
               {
                    // set_day_roller
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    set_day=obj;
                    lv_obj_set_pos(obj, 62, 98);
                    lv_obj_set_size(obj, 80, 124);
                    time_roller(obj,1,31,1);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);                

                }
                {
                    // set_month_roller
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    set_month=obj;
                    lv_obj_set_pos(obj, 175, 98);
                    lv_obj_set_size(obj, 80, 124);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_GESTURE_BUBBLE);
                    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLL_ON_FOCUS);
                    time_roller(obj,1,12,1);
                    lv_roller_set_selected(obj, 2, LV_ANIM_OFF);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL); 

                }
                {
                    // set_year_roller
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    set_year=obj;
                    lv_obj_set_pos(obj, 285, 98);
                    lv_obj_set_size(obj, 116, 124);
                    time_roller(obj,2000,2050,1);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);        
                
                }
                {
                    // set_hour
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    set_hour=obj;
                    time_roller(obj,0,23,1);
                    lv_obj_set_pos(obj, 537, 98);
                    lv_obj_set_size(obj, 48, 124);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
                    lv_obj_add_event_cb(obj, set_hour_run_event_cb, LV_EVENT_CLICKED, (void *)0);

                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    text_h=obj;
                    lv_obj_set_pos(obj, 585, 142);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "h");
                }
                {
                    // set_min
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    set_min=obj;
                    lv_obj_set_pos(obj, 605, 98);
                    lv_obj_set_size(obj, 48, 124);
                    time_roller(obj,0,59,1);
                    lv_obj_add_event_cb(obj, set_hour_run_event_cb, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL); 
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    text_m=obj;
                    lv_obj_set_pos(obj, 653, 136);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "m");
                }
           }

        {
            // set_time_picture
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            objects.set_time_picture = obj;
            lv_obj_set_pos(obj, 55, 205);
            lv_obj_set_size(obj, 134, 134);
            lv_obj_set_style_bg_img_src(obj, &img_conven134, LV_PART_MAIN | LV_STATE_DEFAULT);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj34 = obj;
            lv_obj_set_pos(obj, 92, 369);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Time");
        }
        {
            // set_time_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.set_time_roller = obj;
            lv_obj_set_pos(obj, 290, 201);
            lv_obj_set_size(obj, 262, 199);
            lv_roller_set_options(obj, "Time\nDisplay\nClock Type", LV_ROLLER_MODE_INFINITE);
            lv_roller_set_selected(obj, 1, LV_ANIM_OFF);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_style(obj, &style, 0);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(obj, action_opt_time, LV_EVENT_VALUE_CHANGED, (void *)0);
            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj35 = obj;
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj36 = obj;
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj37 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff221f1b), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "OK");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
            }
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            cont_display=obj;
            lv_obj_set_pos(obj, 550, 269);
            lv_obj_set_size(obj, 730, LV_SIZE_CONTENT);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // set_time12_btn
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.set_time12_btn = obj;
                    lv_obj_set_pos(obj, 80, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, 62);
                    lv_obj_add_event_cb(obj, action_change_time, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_CHECKED);
                    lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // set_time12_text
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.set_time12_text = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_CHECKED);
                            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
                            lv_label_set_text(obj, "12H (AM/PM)");
                        }
                    }
                }
                {
                    // set_time24_btn
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.set_time24_btn = obj;
                    lv_obj_set_pos(obj, 500, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, 62);
                    lv_obj_add_event_cb(obj, action_change_time, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // set_time24_text
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.set_time24_text = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "24H");
                        }
                    }
                }
            }
        }
    }
    
    tick_screen_set_time();
}

void tick_screen_set_time() {
}

void create_screen_set_light() {


        static lv_style_t style;
    lv_style_init(&style);
    lv_style_set_bg_color(&style, lv_color_hex(0xff1a1a1a));
    lv_style_set_text_color(&style, lv_color_white());
    lv_style_set_border_width(&style, 0);
    lv_style_set_pad_all(&style, 0);


    lv_obj_t *obj = lv_obj_create(0);
    objects.set_light = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_17
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_17 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_setting_light=obj;
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Setting");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // set_lighting_picture
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            objects.set_lighting_picture = obj;
            lv_obj_set_pos(obj, 55, 205);
            lv_obj_set_size(obj, 134, 134);
            lv_obj_set_style_bg_img_src(obj, &img_conven134, LV_PART_MAIN | LV_STATE_DEFAULT);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj38 = obj;
            lv_obj_set_pos(obj, 73, 369);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Lighting");
        }
        {
            // lighting_mode_roller
            lv_obj_t *obj = lv_roller_create(parent_obj);
            objects.lighting_mode_roller = obj;
            lv_obj_set_pos(obj, 505, 204);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, 193);
            lv_roller_set_options(obj, "Continous\nECO", LV_ROLLER_MODE_INFINITE);
            lv_roller_set_selected(obj, 1, LV_ANIM_OFF);
            // lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_CLICKED, (void *)0);
            // lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            // lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
        lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_add_style(obj, &style, 0);
                        lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);

            lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
            lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
            lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);
        
        
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj39 = obj;
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj40 = obj;
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj41 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff221f1b), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "OK");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
            }
        }
    }
    
    tick_screen_set_light();
}

void tick_screen_set_light() {
}

void create_screen_set_brightness() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.set_brightness = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_18
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.home_bar_18 = obj;
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ho_setting_bright=obj;

                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Setting");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // set_lighting_picture_1
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            objects.set_lighting_picture_1 = obj;
            lv_obj_set_pos(obj, 55, 205);
            lv_obj_set_size(obj, 134, 134);
            lv_obj_set_style_bg_img_src(obj, &img_conven134, LV_PART_MAIN | LV_STATE_DEFAULT);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj42 = obj;
            lv_obj_set_pos(obj, 12, 369);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Display Brightness");
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj43 = obj;
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    objects.obj44 = obj;
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.obj45 = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff221f1b), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "OK");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
            }
        }
        {
            // set_slider_brightness
            lv_obj_t *obj = lv_slider_create(parent_obj);
            objects.set_slider_brightness = obj;
            lv_obj_set_pos(obj, 298, 295);
            lv_obj_set_size(obj, 685, 10);
            lv_slider_set_range(obj, 30, 100);
            lv_slider_set_value(obj, 80, LV_ANIM_ON);
            lv_obj_add_event_cb(obj, action_change_level_brightness, LV_EVENT_VALUE_CHANGED, (void *)0);
            add_style_slider(obj);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.obj46 = obj;
            lv_obj_set_pos(obj, 591, 200);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "80%");
        }
    }
    
    tick_screen_set_brightness();
}

void tick_screen_set_brightness() {
}
extern lv_obj_t *set_restore;
void create_screen_set_restore() {
    lv_obj_t *obj = lv_obj_create(0);
    set_restore=obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 1280, 600);
    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
    lv_obj_add_flag(obj, LV_OBJ_FLAG_IGNORE_LAYOUT|LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER);
    lv_obj_set_scrollbar_mode(obj, LV_SCROLLBAR_MODE_ON);
    lv_obj_set_scroll_dir(obj, LV_DIR_NONE);
    lv_obj_set_scroll_snap_x(obj, LV_SCROLL_SNAP_NONE);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // home_bar_21
            lv_obj_t *obj = lv_obj_create(parent_obj);
            lv_obj_set_pos(obj, 0, 60);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    lv_obj_set_pos(obj, 95, 11);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Setting");
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 80, 80);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_muiten, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // set_lighting_picture_2
            lv_obj_t *obj = lv_imgbtn_create(parent_obj);
            lv_obj_set_pos(obj, 68, 202);
            lv_obj_set_size(obj, 134, 134);
            lv_obj_set_style_bg_img_src(obj, &img_conven134, LV_PART_MAIN | LV_STATE_DEFAULT);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 58, 367);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Factory reset");
        }
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            lv_obj_set_pos(obj, 0, 460);
            lv_obj_set_size(obj, 1280, 80);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    lv_obj_set_pos(obj, 1128, 16);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_back, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff221f1b), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "OK");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_img_create(parent_obj);
                    lv_obj_set_pos(obj, 32, 22);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_img_set_src(obj, &img_homee);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
                    lv_obj_set_style_bg_img_src(obj, &img_homee, LV_PART_MAIN | LV_STATE_SCROLLED);
                }
            }
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 370, 204);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Restore factory settings");
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, -79, 0);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "Yes");
            lv_obj_add_flag(obj,LV_OBJ_FLAG_CLICKABLE);
            lv_obj_add_event_cb(obj, action_goto_reset, LV_EVENT_CLICKED, (void *)0);

        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 42, 0);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "No");
            lv_obj_add_flag(obj,LV_OBJ_FLAG_CLICKABLE);

        }
    }
    
    tick_screen_set_restore();
}

void tick_screen_set_restore() {
}

void create_user_widget_my_stop_page(lv_obj_t *parent_obj, int startWidgetIndex) {
    (void)startWidgetIndex;
    lv_obj_t *obj = parent_obj;
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            ((lv_obj_t **)&objects)[startWidgetIndex + 0] = obj;
            lv_obj_set_pos(obj, 190, 155);
            lv_obj_set_size(obj, 900, 290);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 12, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_FULL, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 1] = obj;
                    lv_obj_set_pos(obj, 306, 148);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_home, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_PRESSED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            ((lv_obj_t **)&objects)[startWidgetIndex + 2] = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Yes");
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 3] = obj;
                    lv_obj_set_pos(obj, 276, 78);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "Cancel this program?");
                }
                {
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 4] = obj;
                    lv_obj_set_pos(obj, 474, 148);
                    lv_obj_set_size(obj, 120, 48);
                    lv_obj_add_event_cb(obj, action_goto_running_page, LV_EVENT_CLICKED, (void *)0);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb82328), LV_PART_MAIN | LV_STATE_PRESSED);
                    lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_PRESSED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            ((lv_obj_t **)&objects)[startWidgetIndex + 5] = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_thin_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "No");
                        }
                    }
                }
            }
        }
    }
}

void tick_user_widget_my_stop_page(int startWidgetIndex) {
    (void)startWidgetIndex;
}

void create_user_widget_my_set_clock_type(lv_obj_t *parent_obj, int startWidgetIndex) {
    (void)startWidgetIndex;
    lv_obj_t *obj = parent_obj;
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            lv_obj_set_pos(obj, 550, 269);
            lv_obj_set_size(obj, 730, LV_SIZE_CONTENT);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // set_clock_digital_btn
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 0] = obj;
                    lv_obj_set_pos(obj, 80, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, 62);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_CHECKED);
                    lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // set_clock_digital_text
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            ((lv_obj_t **)&objects)[startWidgetIndex + 1] = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_CHECKED);
                            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
                            lv_label_set_text(obj, "Digital");
                        }
                    }
                }
                {
                    // set_clock_analog_btn
                    lv_obj_t *obj = lv_btn_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 2] = obj;
                    lv_obj_set_pos(obj, 470, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, 62);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_48, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1a1a1a), LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // set_clock_analog_text
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            ((lv_obj_t **)&objects)[startWidgetIndex + 3] = obj;
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Analog");
                        }
                    }
                }
            }
        }
    }
}

void tick_user_widget_my_set_clock_type(int startWidgetIndex) {
    (void)startWidgetIndex;
}

void create_user_widget_my_set_time(lv_obj_t *parent_obj, int startWidgetIndex) {


        static lv_style_t style;
    lv_style_init(&style);
    lv_style_set_bg_color(&style, lv_color_hex(0xff1a1a1a));
    lv_style_set_text_color(&style, lv_color_white());
    lv_style_set_border_width(&style, 0);
    lv_style_set_pad_all(&style, 0);


    (void)startWidgetIndex;
    lv_obj_t *obj = parent_obj;
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            lv_obj_set_pos(obj, 550, 140);
            lv_obj_set_size(obj, 730, 320);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // set_day_roller
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 0] = obj;
                    lv_obj_set_pos(obj, 62, 98);
                    lv_obj_set_size(obj, 80, 124);
                    time_roller(obj,1,31,1);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);                
                {
                    // set_month_roller
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 1] = obj;
                    lv_obj_set_pos(obj, 175, 98);
                    lv_obj_set_size(obj, 80, 124);
                    time_roller(obj,1,12,1);
                    lv_roller_set_selected(obj, 2, LV_ANIM_OFF);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL); 

                }
                {
                    // set_year_roller
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 2] = obj;
                    lv_obj_set_pos(obj, 285, 98);
                    lv_obj_set_size(obj, 116, 124);
                     time_roller(obj,2000,2050,1);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL);        
                
                }
                {
                    // set_hour
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 3] = obj;
                    lv_obj_set_pos(obj, 537, 98);
                    lv_obj_set_size(obj, 48, 124);
                    time_roller(obj,0,23,1);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL); 
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    lv_obj_set_pos(obj, 585, 142);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "h");
                }
                {
                    // set_min
                    lv_obj_t *obj = lv_roller_create(parent_obj);
                    ((lv_obj_t **)&objects)[startWidgetIndex + 4] = obj;
                    lv_obj_set_pos(obj, 605, 98);
                    lv_obj_set_size(obj, 48, 124);
                    time_roller(obj,0,59,1);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_42, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, LV_OPA_TRANSP, LV_PART_SELECTED);
                    lv_obj_add_style(obj, &style, 0);
                    lv_obj_set_style_text_line_space(obj, 1, LV_PART_SELECTED | LV_STATE_DEFAULT);
                    lv_obj_add_event_cb(obj, action_mask_event_cb, LV_EVENT_ALL, NULL); 
                }
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    lv_obj_set_pos(obj, 653, 136);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_lexend_28, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "m");
                }
            }
        }
    }
}
}

void create_time_label_once(void)
{
            lv_obj_t *label = lv_label_create(lv_layer_top());
            objects.real_time_text=label;
            lv_obj_align(label, LV_ALIGN_CENTER, 575, -200);
            lv_obj_set_size(label, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(label, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);

            // lv_obj_t *label2 = lv_label_create(lv_layer_top());
            // sys_info_ram = label2;  
            // lv_obj_align(label2, LV_ALIGN_CENTER, 400, -200);  
            // lv_obj_set_size(label2, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            // lv_obj_set_style_text_font(label2, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);


            // lv_obj_t *label3 = lv_label_create(lv_layer_top());
            // sys_info_psram = label3;  
            // lv_obj_align(label3, LV_ALIGN_CENTER, 175, -200);  
            // lv_obj_set_size(label3, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            // lv_obj_set_style_text_font(label3, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);


            // lv_obj_t *label4 = lv_label_create(lv_layer_top());
            // sys_info_fps = label4;  
            // lv_obj_align(label4, LV_ALIGN_CENTER, 0, -200);  
            // lv_obj_set_size(label4, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            // lv_obj_set_style_text_font(label4, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
}



void tick_user_widget_my_set_time(int startWidgetIndex) {
    (void)startWidgetIndex;
}



typedef void (*tick_screen_func_t)();
tick_screen_func_t tick_screen_funcs[] = {
    tick_screen_welcome,
    tick_screen_clock_num_page,
    tick_screen_clock_cir_page,
    tick_screen_home,
    tick_screen_operating_menu,
    tick_screen_preset_menu,
    tick_screen_favorite_menu,
    tick_screen_cleaning_menu,
    tick_screen_setting_menu,
    tick_screen_pre_meat,
    tick_screen_pre_poutry,
    tick_screen_pre_pastries,
    tick_screen_pre_pizza,
    tick_screen_pre_frozen_product,
    tick_screen_base_selection,
    tick_screen_favorite_selection,
    tick_screen_favorite_name_edit,
    tick_screen_level_selection,
    tick_screen_running_page,
    tick_screen_set_language,
    tick_screen_set_time,
    tick_screen_set_light,
    tick_screen_set_brightness,
    tick_screen_set_restore,
};
void tick_screen(int screen_index) {
    tick_screen_funcs[screen_index]();
}
void tick_screen_by_id(enum ScreensEnum screenId) {
    tick_screen_funcs[screenId - 1]();
}

void create_screens() {
    lv_disp_t *dispp = lv_disp_get_default();
    lv_theme_t *theme = lv_theme_default_init(dispp, lv_palette_main(LV_PALETTE_BLUE), lv_palette_main(LV_PALETTE_RED), true, LV_FONT_DEFAULT);
    lv_disp_set_theme(dispp, theme);
    create_time_label_once();


    create_screen_welcome();
    create_screen_clock_num_page();
    create_screen_clock_cir_page();
    create_screen_home();
    create_screen_operating_menu();
    create_screen_preset_menu();
    create_screen_favorite_menu();
    create_screen_cleaning_menu();
    create_screen_setting_menu();
    create_screen_pre_meat();
    create_screen_pre_poutry();
    create_screen_pre_pastries();
    create_screen_pre_pizza();
    create_screen_pre_frozen_product();
    create_screen_base_selection();
    create_screen_favorite_selection();
    create_screen_favorite_name_edit();
    create_screen_level_selection();
    create_screen_running_page();
    create_screen_set_language();
    create_screen_set_time();
    create_screen_set_light();
    create_screen_set_brightness();
    create_screen_set_restore();
}
