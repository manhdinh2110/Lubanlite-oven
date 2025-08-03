#ifndef EEZ_LVGL_UI_EVENTS_H
#define EEZ_LVGL_UI_EVENTS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

extern void action_goto_favor(lv_event_t * e);
extern void action_goto_opera(lv_event_t * e);
extern void action_goto_preset(lv_event_t * e);
extern void action_goto_clean(lv_event_t * e);
extern void action_goto_setting(lv_event_t * e);
extern void action_goto_recipe(lv_event_t * e);
extern void action_goto_luxhovo(lv_event_t * e);
extern void action_goto_base_selection(lv_event_t * e);
extern void action_goto_pre_meat(lv_event_t * e);
extern void action_goto_pre_poultry(lv_event_t * e);
extern void action_goto_pre_pastries(lv_event_t * e);
extern void action_goto_pre_pizza(lv_event_t * e);
extern void action_goto_pre_frozen(lv_event_t * e);
extern void action_goto_level_selection(lv_event_t * e);
extern void action_goto_favor_selection(lv_event_t * e);
extern void action_goto_home(lv_event_t * e);
extern void action_goto_back(lv_event_t * e);
extern void action_goto_running_page(lv_event_t * e);
extern void action_goto_stop_page(lv_event_t * e);
extern void action_change_level(lv_event_t * e);
extern void action_mask_event_cb(lv_event_t * e);
extern void action_goto_set_language(lv_event_t * e);
extern void action_goto_set_time(lv_event_t * e);
extern void action_goto_set_light(lv_event_t * e);
extern void action_goto_set_brightness(lv_event_t * e);
 void duration_minute_oper_run_event_cb(lv_event_t *e);
void duration_hour_oper_run_event_cb(lv_event_t *e);
void temper_oper_run_event_cb(lv_event_t *e);
void time_roller(lv_obj_t *_objects_t,int start,int num,int step);
void one_shot_cb(lv_timer_t * timer);
 void btn_event_handler(lv_event_t * e);
 void update_time_cb(lv_timer_t *timer);
 void action_goto_name_edit(lv_event_t * e);
void action_change_time(lv_event_t * e);
 void action_change_level_brightness(lv_event_t * e);
 void one1_shot_cb(lv_timer_t * timer);
//  void change_shot_cb(lv_timer_t * timer);
void action_opt_time(lv_event_t *e);
void action_change_clocktype(lv_event_t * e);
void set_hour_run_event_cb(lv_event_t *e);
void action_goto_cont_start(lv_event_t * e);
void action_goto_off_cont_start(lv_event_t * e);
void roller_touch_event_cb(lv_event_t * e);
void enable_idle_auto_return(lv_obj_t *screen);
void keyboard_event_cb(lv_event_t *e);
void user_card_event_cb(lv_event_t *e);
void add_user_event(lv_event_t * e);
void action_goto_set_showroom(lv_event_t * e);
void action_goto_reset(lv_event_t * e);
void action_goto_cont_fav_start(lv_event_t * e);
void cb_fav_return_position();
void action_goto_off_cont_fav_start(lv_event_t * e);
void action_goto_favorite_menu_page(lv_event_t * e);
 #ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_EVENTS_H*/