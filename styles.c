#include "styles.h"
#include "images.h"
#include "fonts.h"

#include "ui.h"
#include "screens.h"

//
// Style: slider
//

void init_style_slider_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xffffffff));
    lv_style_set_bg_opa(style, 100);
};

lv_style_t *get_style_slider_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_mem_alloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_slider_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_slider_INDICATOR_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xffffffff));
    lv_style_set_bg_opa(style, 255);
};

lv_style_t *get_style_slider_INDICATOR_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_mem_alloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_slider_INDICATOR_DEFAULT(style);
    }
    return style;
};

void init_style_slider_KNOB_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xffffffff));
    lv_style_set_bg_opa(style, 200);
};

lv_style_t *get_style_slider_KNOB_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_mem_alloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_slider_KNOB_DEFAULT(style);
    }
    return style;
};

void add_style_slider(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_slider_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_slider_INDICATOR_DEFAULT(), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_slider_KNOB_DEFAULT(), LV_PART_KNOB | LV_STATE_DEFAULT);
};

void remove_style_slider(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_slider_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_slider_INDICATOR_DEFAULT(), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_slider_KNOB_DEFAULT(), LV_PART_KNOB | LV_STATE_DEFAULT);
};

//
// Style: header_button
//

void init_style_header_button_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_align(style, LV_ALIGN_DEFAULT);
    lv_style_set_bg_opa(style, 0);
    lv_style_set_shadow_opa(style, 0);
    lv_style_set_line_opa(style, 0);
    lv_style_set_text_color(style, lv_color_hex(0xffffffff));
    lv_style_set_text_opa(style, 255);
};

lv_style_t *get_style_header_button_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_mem_alloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_header_button_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_header_button_MAIN_PRESSED(lv_style_t *style) {
    lv_style_set_align(style, LV_ALIGN_DEFAULT);
    lv_style_set_bg_color(style, lv_color_hex(0xff000000));
    lv_style_set_bg_opa(style, 10);
    lv_style_set_shadow_opa(style, 0);
    lv_style_set_text_color(style, lv_color_hex(0xffffffff));
    lv_style_set_text_opa(style, 240);
};

lv_style_t *get_style_header_button_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_mem_alloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_header_button_MAIN_PRESSED(style);
    }
    return style;
};

void add_style_header_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_header_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_header_button_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

void remove_style_header_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_header_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_header_button_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

//
// Style: text
//

void init_style_text_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(0xffffffff));
    lv_style_set_bg_opa(style, 0);
};

lv_style_t *get_style_text_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_mem_alloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_text_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_text(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_text_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_text(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_text_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
//
//

void add_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*AddStyleFunc)(lv_obj_t *obj);
    static const AddStyleFunc add_style_funcs[] = {
        add_style_slider,
        add_style_header_button,
        add_style_text,
    };
    add_style_funcs[styleIndex](obj);
}

void remove_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*RemoveStyleFunc)(lv_obj_t *obj);
    static const RemoveStyleFunc remove_style_funcs[] = {
        remove_style_slider,
        remove_style_header_button,
        remove_style_text,
    };
    remove_style_funcs[styleIndex](obj);
}

