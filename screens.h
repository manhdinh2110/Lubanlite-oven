#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    
    lv_obj_t *welcome;
    lv_obj_t *clock_num_page;
    lv_obj_t *clock_cir_page;
    lv_obj_t *home;
    lv_obj_t *operating_menu;
    lv_obj_t *preset_menu;
    lv_obj_t *favorite_menu;
    lv_obj_t *cleaning_menu;
    lv_obj_t *setting_menu;
    lv_obj_t *pre_meat;
    lv_obj_t *pre_poutry;
    lv_obj_t *pre_pastries;
    lv_obj_t *pre_pizza;
    lv_obj_t *pre_frozen_product;
    lv_obj_t *base_selection;
    lv_obj_t *favorite_selection;
    lv_obj_t *favorite_name_edit;
    lv_obj_t *level_selection;
    lv_obj_t *running_page;
    lv_obj_t *set_language;
    lv_obj_t *set_time;
    lv_obj_t *set_light;
    lv_obj_t *set_brightness;
    lv_obj_t *obj0;
    lv_obj_t *obj1;
    lv_obj_t *menu;
    lv_obj_t *operating_mode_btn;
    lv_obj_t *preset_btn;
    lv_obj_t *favorite_btn;
    lv_obj_t *cleaning_btn;
    lv_obj_t *setting_btn;
    lv_obj_t *recipe_btn;
    lv_obj_t *operating_mode_text;
    lv_obj_t *mylux_btn;
    lv_obj_t *preset_text;
    lv_obj_t *favorite_text;
    lv_obj_t *cleaning_text;
    lv_obj_t *setting_text;
    lv_obj_t *recipe_text;
    lv_obj_t *my_luxhovo_text;
    lv_obj_t *home_bar;
    lv_obj_t *real_time_text;
    lv_obj_t *home_text;
    lv_obj_t *menu_2;
    lv_obj_t *conventional_btn;
    lv_obj_t *rapid_btn;
    lv_obj_t *bread_btn;
    lv_obj_t *grilling_btn;
    lv_obj_t *fan_grilling_btn;
    lv_obj_t *intensive_grilling_btn;
    lv_obj_t *conventional_text;
    lv_obj_t *fan_cook_btn;
    lv_obj_t *rapid_text;
    lv_obj_t *bread_text;
    lv_obj_t *grilling_text;
    lv_obj_t *fan_grilling_text;
    lv_obj_t *intensive_grilling_text;
    lv_obj_t *fan_cook_text;
    lv_obj_t *pizza_mode_btn;
    lv_obj_t *browsing_btn;
    lv_obj_t *roasting_btn;
    lv_obj_t *defrost_btn;
    lv_obj_t *steam_btn;
    lv_obj_t *pizza_mode_text;
    lv_obj_t *browsing_text;
    lv_obj_t *roasting_text;
    lv_obj_t *defrost_text;
    lv_obj_t *steam_text;
    lv_obj_t *home_bar_2;
    lv_obj_t *menu_1;
    lv_obj_t *meat_btn;
    lv_obj_t *poutry_btn;
    lv_obj_t *pastries_btn;
    lv_obj_t *pizza_pre_btn;
    lv_obj_t *frozen_btn;
    lv_obj_t *raising_btn;
    lv_obj_t *meat_text;
    lv_obj_t *drying_btn;
    lv_obj_t *poultry_text;
    lv_obj_t *pastries_text;
    lv_obj_t *pizza_text;
    lv_obj_t *frozen_text;
    lv_obj_t *raising_text;
    lv_obj_t *drying_text;
    lv_obj_t *home_bar_1;
    lv_obj_t *menu_9;
    lv_obj_t *obj2;
    lv_obj_t *obj3;
    lv_obj_t *obj4;
    lv_obj_t *home_bar_16;
    lv_obj_t *menu_10;
    lv_obj_t *clean_hy_btn;
    lv_obj_t *clean_py_btn;
    lv_obj_t *clean_hy_text;
    lv_obj_t *clean_py_text;
    lv_obj_t *home_bar_10;
    lv_obj_t *menu_8;
    lv_obj_t *set_language_btn;
    lv_obj_t *set_time_btn;
    lv_obj_t *set_light_btn;
    lv_obj_t *set_tone_btn;
    lv_obj_t *set_brightness_btn;
    lv_obj_t *set_measurement_btn;
    lv_obj_t *set_language_text;
    lv_obj_t *set_showroom_btn;
    lv_obj_t *set_time_text;
    lv_obj_t *set_light_text;
    lv_obj_t *set_tone_text;
    lv_obj_t *set_brightness_text;
    lv_obj_t *set_measurement_text;
    lv_obj_t *set_service_text;
    lv_obj_t *set_service_btn;
    lv_obj_t *set_wifi_btn;
    lv_obj_t *set_wifi_text;
    lv_obj_t *set_showroom_text;
    lv_obj_t *home_bar_8;
    lv_obj_t *menu_3;
    lv_obj_t *beef_btn;
    lv_obj_t *pork_btn;
    lv_obj_t *lamb_btn;
    lv_obj_t *veal_btn;
    lv_obj_t *beef_text;
    lv_obj_t *pork_text;
    lv_obj_t *lamb_text;
    lv_obj_t *veal_text;
    lv_obj_t *home_bar_3;
    lv_obj_t *menu_4;
    lv_obj_t *chicken_btn;
    lv_obj_t *duck_btn;
    lv_obj_t *goose_btn;
    lv_obj_t *turkey_btn;
    lv_obj_t *chicken_text;
    lv_obj_t *duck_text;
    lv_obj_t *goose_text;
    lv_obj_t *turkey_text;
    lv_obj_t *home_bar_4;
    lv_obj_t *menu_5;
    lv_obj_t *pas_bread_btn;
    lv_obj_t *pas_sponge_btn;
    lv_obj_t *pas_cooki_btn;
    lv_obj_t *pas_tart_btn;
    lv_obj_t *pas_bread_text;
    lv_obj_t *pas_sponge_text;
    lv_obj_t *pas_cookie_text;
    lv_obj_t *pas_tart_text;
    lv_obj_t *home_bar_5;
    lv_obj_t *menu_6;
    lv_obj_t *pizza_thin_btn;
    lv_obj_t *pizza_thick_btn;
    lv_obj_t *pizza_frozen_btn;
    lv_obj_t *pizza_thin_text;
    lv_obj_t *pizza_thick_text;
    lv_obj_t *pizza_frozen_text;
    lv_obj_t *home_bar_6;
    lv_obj_t *menu_7;
    lv_obj_t *fro_meat_btn;
    lv_obj_t *fro_fish_btn;
    lv_obj_t *fro_chip_btn;
    lv_obj_t *fro_meat_text;
    lv_obj_t *fro_fizz_text;
    lv_obj_t *fro_chip_text;
    lv_obj_t *home_bar_7;
    lv_obj_t *home_bar_9;
    lv_obj_t *obj5;
    lv_obj_t *obj6;
    lv_obj_t *obj7;
    lv_obj_t *base_process_picture;
    lv_obj_t *base_process_name;
    lv_obj_t *obj8;
    lv_obj_t *base_temperature_roller;
    lv_obj_t *obj9;
    lv_obj_t *base_duration_hour_roller;
    lv_obj_t *base_duration_min_roller;
    lv_obj_t *obj10;
    lv_obj_t *base_start_at_hour_roller;
    lv_obj_t *base_start_at_min_roller;
    lv_obj_t *base_am_pm_text_1;
    lv_obj_t *obj11;
    lv_obj_t *base_finish_hour;
    lv_obj_t *base_finish_min;
    lv_obj_t *base_am_pm_text_2;
    lv_obj_t *home_bar_11;
    lv_obj_t *favor_name_text;
    lv_obj_t *favor_name_edit_btn;
    lv_obj_t *favor_process_picture;
    lv_obj_t *favor_process_name;
    lv_obj_t *obj12;
    lv_obj_t *favor_temperature_roller;
    lv_obj_t *obj13;
    lv_obj_t *favor_duration_hour_roller;
    lv_obj_t *favor_duration_min_roller;
    lv_obj_t *obj14;
    lv_obj_t *favor_start_at_hour_roller;
    lv_obj_t *favor_start_at_min_roller;
    lv_obj_t *favor_am_pm_text_1;
    lv_obj_t *obj15;
    lv_obj_t *favor_finish_hour;
    lv_obj_t *favor_finish_min;
    lv_obj_t *favor_am_pm_text_2;
    lv_obj_t *obj16;
    lv_obj_t *obj17;
    lv_obj_t *obj18;
    lv_obj_t *home_bar_19;
    lv_obj_t *name_edit;
    lv_obj_t *obj19;
    lv_obj_t *home_bar_12;
    lv_obj_t *pre_mode_name;
    lv_obj_t *obj20;
    lv_obj_t *obj21;
    lv_obj_t *obj22;
    lv_obj_t *level_process_picture;
    lv_obj_t *level_process_name;
    lv_obj_t *obj23;
    lv_obj_t *slider_level_meat;
    lv_obj_t *picture_level_meat;
    lv_obj_t *name_level_meat;
    lv_obj_t *home_bar_13;
    lv_obj_t *obj24;
    lv_obj_t *obj25;
    lv_obj_t *obj26;
    lv_obj_t *run_process_name;
    lv_obj_t *run_count_down;
    lv_obj_t *run_temp_now;
    lv_obj_t *obj27;
    lv_obj_t *run_fixed_temp;
    lv_obj_t *obj28;
    lv_obj_t *run_start_time;
    lv_obj_t *obj29;
    lv_obj_t *run_finish_time;
    lv_obj_t *home_bar_14;
    lv_obj_t *set_language_picture;
    lv_obj_t *obj30;
    lv_obj_t *language_roller;
    lv_obj_t *obj31;
    lv_obj_t *obj32;
    lv_obj_t *obj33;
    lv_obj_t *home_bar_15;
    lv_obj_t *set_time_picture;
    lv_obj_t *obj34;
    lv_obj_t *set_time_roller;
    lv_obj_t *obj35;
    lv_obj_t *obj36;
    lv_obj_t *obj37;
    lv_obj_t *set_time12_btn;
    lv_obj_t *set_time12_text;
    lv_obj_t *set_time24_btn;
    lv_obj_t *set_time24_text;
    lv_obj_t *home_bar_17;
    lv_obj_t *set_lighting_picture;
    lv_obj_t *obj38;
    lv_obj_t *lighting_mode_roller;
    lv_obj_t *obj39;
    lv_obj_t *obj40;
    lv_obj_t *obj41;
    lv_obj_t *home_bar_18;
    lv_obj_t *set_lighting_picture_1;
    lv_obj_t *obj42;
    lv_obj_t *obj43;
    lv_obj_t *obj44;
    lv_obj_t *obj45;
    lv_obj_t *set_slider_brightness;
    lv_obj_t *obj46;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_WELCOME = 1,
    SCREEN_ID_CLOCK_NUM_PAGE = 2,
    SCREEN_ID_CLOCK_CIR_PAGE = 3,
    SCREEN_ID_HOME = 4,
    SCREEN_ID_OPERATING_MENU = 5,
    SCREEN_ID_PRESET_MENU = 6,
    SCREEN_ID_FAVORITE_MENU = 7,
    SCREEN_ID_CLEANING_MENU = 8,
    SCREEN_ID_SETTING_MENU = 9,
    SCREEN_ID_PRE_MEAT = 10,
    SCREEN_ID_PRE_POUTRY = 11,
    SCREEN_ID_PRE_PASTRIES = 12,
    SCREEN_ID_PRE_PIZZA = 13,
    SCREEN_ID_PRE_FROZEN_PRODUCT = 14,
    SCREEN_ID_BASE_SELECTION = 15,
    SCREEN_ID_FAVORITE_SELECTION = 16,
    SCREEN_ID_FAVORITE_NAME_EDIT = 17,
    SCREEN_ID_LEVEL_SELECTION = 18,
    SCREEN_ID_RUNNING_PAGE = 19,
    SCREEN_ID_SET_LANGUAGE = 20,
    SCREEN_ID_SET_TIME = 21,
    SCREEN_ID_SET_LIGHT = 22,
    SCREEN_ID_SET_BRIGHTNESS = 23,
};

void create_screen_welcome();
void tick_screen_welcome();

void create_screen_clock_num_page();
void tick_screen_clock_num_page();

void create_screen_clock_cir_page();
void tick_screen_clock_cir_page();

void create_screen_home();
void tick_screen_home();

void create_screen_operating_menu();
void tick_screen_operating_menu();

void create_screen_preset_menu();
void tick_screen_preset_menu();

void create_screen_favorite_menu();
void tick_screen_favorite_menu();

void create_screen_cleaning_menu();
void tick_screen_cleaning_menu();

void create_screen_setting_menu();
void tick_screen_setting_menu();

void create_screen_pre_meat();
void tick_screen_pre_meat();

void create_screen_pre_poutry();
void tick_screen_pre_poutry();

void create_screen_pre_pastries();
void tick_screen_pre_pastries();

void create_screen_pre_pizza();
void tick_screen_pre_pizza();

void create_screen_pre_frozen_product();
void tick_screen_pre_frozen_product();

void create_screen_base_selection();
void tick_screen_base_selection();

void create_screen_favorite_selection();
void tick_screen_favorite_selection();

void create_screen_favorite_name_edit();
void tick_screen_favorite_name_edit();

void create_screen_level_selection();
void tick_screen_level_selection();

void create_screen_running_page();
void tick_screen_running_page();

void create_screen_set_language();
void tick_screen_set_language();

void create_screen_set_time();
void tick_screen_set_time();

void create_screen_set_light();
void tick_screen_set_light();

void create_screen_set_brightness();
void tick_screen_set_brightness();

void create_screen_set_restore();
void tick_screen_set_restore();

void create_user_widget_my_stop_page(lv_obj_t *parent_obj, int startWidgetIndex);
void tick_user_widget_my_stop_page(int startWidgetIndex);

void create_user_widget_my_set_clock_type(lv_obj_t *parent_obj, int startWidgetIndex);
void tick_user_widget_my_set_clock_type(int startWidgetIndex);

void create_user_widget_my_set_time(lv_obj_t *parent_obj, int startWidgetIndex);
void tick_user_widget_my_set_time(int startWidgetIndex);

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();

void create_time_label_once(void);
#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/