#ifndef EEZ_LVGL_UI_STYLES_H
#define EEZ_LVGL_UI_STYLES_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

// Style: slider
lv_style_t *get_style_slider_MAIN_DEFAULT();
lv_style_t *get_style_slider_INDICATOR_DEFAULT();
lv_style_t *get_style_slider_KNOB_DEFAULT();
void add_style_slider(lv_obj_t *obj);
void remove_style_slider(lv_obj_t *obj);

// Style: header_button
lv_style_t *get_style_header_button_MAIN_DEFAULT();
lv_style_t *get_style_header_button_MAIN_PRESSED();
void add_style_header_button(lv_obj_t *obj);
void remove_style_header_button(lv_obj_t *obj);

// Style: text
lv_style_t *get_style_text_MAIN_DEFAULT();
void add_style_text(lv_obj_t *obj);
void remove_style_text(lv_obj_t *obj);



#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_STYLES_H*/