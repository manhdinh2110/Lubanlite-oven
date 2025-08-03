// /*
//  * Copyright (c) 2025, RITAVO Co., Ltd
//  *Authors: RDD Team
//  * Project: OVEN LUXHOVO
//  * Updated: 11/6/2025
//  */
// #include "My_Oven.h"
// #include "lvgl.h"
// #include "screens.h"
// #include "images.h"
// // #include "eez-flow.h"
// //Database with oven-project
// #include "fonts.h"

// #include <rtthread.h>
// #include <rtdevice.h>
// #include "touch.h"
// #include <dfs_fs.h>
// #include <dfs_posix.h>     


// // cho open, read, close

// // static lv_obj_t *time_label;
// //]
// // uint8_t y_add;
// //   int x;

// // // lv_obj_t *temperoper;
// // // lv_obj_t *hour_Duration;
// // // lv_obj_t *minute_Duration;
// // // lv_obj_t *hour_Start;
// // // lv_obj_t *minute_Start;
// // // lv_obj_t *finish;
// // // lv_obj_t *hour_Start_roller;
// // // lv_obj_t *minute_Start_roller;
// // // lv_obj_t *oper_temper;
// // // int hour;
// // // int minute;
// // // int sec;
// // //  char buffe_temp_oper[10];
// // //   char buffe_hourduration_oper[10];
// // //  char buffe_minuteduration_oper[10];
// // //  char buffe_minutestart_oper[10];
// // //  char buffe_hourstart_oper[10];

// //  void btn_oper_event_handler(lv_event_t *e)
// // {
// //         lv_event_code_t event = lv_event_get_code(e);
// //     // void *flowState = lv_event_get_user_data(e);
// //     // (void)flowState;
    
// //     if (event == LV_EVENT_RELEASED) {
// //        // e->user_data = (void *)0;
// //         lv_scr_load(objects.operating_menu);
        
// //     }
// // }



// void display_user(int x)
// {
    
//                 {
//                     lv_obj_t *obj = lv_image_create(objects.menu_9);
//                     lv_obj_set_pos(obj, 35+250*x+70*x, 0);
//                     lv_obj_set_size(obj, 250, 360);
//                     lv_image_set_src(obj, &img_frame_farvo);
//                     lv_obj_add_flag(obj, LV_OBJ_FLAG_CLICKABLE);
//                     {
//                         lv_obj_t *parent_obj = obj;
//                         {
//                             lv_obj_t *obj = lv_label_create(parent_obj);
//                             objects.obj3 = obj;
//                             lv_obj_set_pos(obj, 58, 10);
//                             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                             lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
//                             lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
//                             lv_label_set_text(obj, "My Chicken");
//                         }
//                         {
//                             lv_obj_t *obj = lv_label_create(parent_obj);
//                             lv_obj_set_pos(obj, 190, 287);
//                             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                             lv_obj_set_style_text_font(obj, &lv_font_montserrat_14, LV_PART_MAIN | LV_STATE_DEFAULT);
//                             lv_label_set_text(obj, "2h 10m");
//                         }
//                         {
//                             lv_obj_t *obj = lv_image_create(parent_obj);
//                             lv_obj_set_pos(obj, 12, 16);
//                             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                             lv_image_set_src(obj, &img_chic);
//                         }
//                         {
//                             lv_obj_t *obj = lv_label_create(parent_obj);
//                             objects.obj4 = obj;
//                             lv_obj_set_pos(obj, 24, 125);
//                             lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                             lv_obj_set_style_text_font(obj, &ui_font_thin_72, LV_PART_MAIN | LV_STATE_DEFAULT);
//                             lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
//                             lv_label_set_text(obj, "180°C");
//                         }
//                     }
//                 }

//                     // // template
//                     // lv_obj_t *obj = lv_imgbtn_create( objects.menu_9);
//                     // objects.template = obj;
//                     // lv_obj_set_pos(obj, 35+250*x+70*x, 0);
//                     // lv_obj_set_size(obj, 250, 360);
//                     // lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_WITH_ARROW);
//                     // lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_radius(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);

//                     // {
//                     //     lv_obj_t *parent_obj = obj;
        
//                     //     {
//                     //         lv_obj_t *obj = lv_label_create(parent_obj);
//                     //         lv_obj_set_pos(obj, 10, 282);
//                     //         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                     //         lv_obj_set_style_text_font(obj, &ui_font_thin_18, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_label_set_text(obj, "Duration");
//                     //     }
//                     //     {
//                     //         lv_obj_t *obj = lv_label_create(parent_obj);
//                     //         lv_obj_set_pos(obj, 24, 136);
//                     //         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                     //         lv_obj_set_style_text_font(obj, &ui_font_thin_72, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_label_set_text(obj, "180°C");
//                     //     }
//                     //     {
//                     //         lv_obj_t *obj = lv_image_create(parent_obj);
//                     //         objects.obj1 = obj;
//                     //         lv_obj_set_pos(obj, 12, 16);
//                     //         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                     //         lv_image_set_src(obj, &img_chic);
//                     //         lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_PRESSED);
//                     //     }
//                     //     {
//                     //         lv_obj_t *obj = lv_label_create(parent_obj);
//                     //         lv_obj_set_pos(obj, 58, 16);
//                     //         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                     //         lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_label_set_text(obj, "My Chicken");
//                     //     }
//                     //     {
//                     //         lv_obj_t *obj = lv_obj_create(parent_obj);
//                     //         objects.obj2 = obj;
//                     //         lv_obj_set_pos(obj, 0, 310);
//                     //         lv_obj_set_size(obj, 250, 50);
//                     //         lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_clear_flag(obj, LV_OBJ_FLAG_SCROLLABLE|LV_OBJ_FLAG_SCROLL_CHAIN_HOR|LV_OBJ_FLAG_SCROLL_CHAIN_VER|LV_OBJ_FLAG_SCROLL_ELASTIC|LV_OBJ_FLAG_SCROLL_MOMENTUM|LV_OBJ_FLAG_SCROLL_WITH_ARROW);
//                     //         lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_radius(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         {
//                     //             lv_obj_t *parent_obj = obj;
//                     //             {
//                     //                 lv_obj_t *obj = lv_imagebutton_create(parent_obj);
//                     //                 objects.obj3 = obj;
//                     //                 lv_obj_set_pos(obj, 200, 9);
//                     //                 lv_obj_set_size(obj, LV_SIZE_CONTENT, 33);
//                     //                 lv_imagebutton_set_src(obj, LV_IMAGEBUTTON_STATE_RELEASED, NULL, &img_ui_favorites_66, NULL);
//                     //                 lv_obj_set_style_bg_color(obj, lv_color_hex(0xff333333), LV_PART_MAIN | LV_STATE_PRESSED);
//                     //             }
//                     //             {
//                     //                 lv_obj_t *obj = lv_label_create(parent_obj);
//                     //                 objects.obj4 = obj;
//                     //                 lv_obj_set_pos(obj, 10, 8);
//                     //                 lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                     //                 lv_obj_set_style_text_font(obj, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //                 lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //                 lv_label_set_text(obj, "Start");
//                     //             }
//                     //         }
//                     //     }
//                     //     {
//                     //         lv_obj_t *obj = lv_label_create(parent_obj);
//                     //         objects.obj5 = obj;
//                     //         lv_obj_set_pos(obj, 187, 282);
//                     //         lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
//                     //         lv_obj_set_style_text_font(obj, &ui_font_thin_18, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_text_color(obj, lv_color_hex(0xfffaf4e8), LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_RIGHT, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     //         lv_label_set_text(obj, "10 min");
//                     //     }

//                     // }
// }
// void display_add(int x)
// {
//                     lv_obj_t *obj = lv_imagebutton_create(objects.menu_9);
//                     objects.obj2 = obj;
//                     lv_obj_set_pos(obj, 35+250*(x+1)+70*(x+1), 0);
//                     lv_obj_set_size(obj, 250, 360);
//                     lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
//                     lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     lv_obj_set_style_bg_image_src(obj, &img_ui_favorites_67_67, LV_PART_MAIN | LV_STATE_DEFAULT);
//                // }
//                     // // template_1
//                     // lv_obj_t *obj = lv_imgbtn_create(objects.menu_9);
//                     // objects.template_1 = obj;
//                     // lv_obj_set_pos(obj, 35+250*(x+1)+70*(x+1), 0);
//                     // lv_obj_set_size(obj, 250, 360);
//                     // lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // lv_obj_set_style_radius(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
//                     // {
//                     //     lv_obj_t *parent_obj = obj;
//                     //     {
//                     //         lv_obj_t *obj = lv_imagebutton_create(parent_obj);
//                     //         objects.obj0 = obj;
//                     //         lv_obj_set_pos(obj, 108, 163);
//                     //         lv_obj_set_size(obj, LV_SIZE_CONTENT, 35);
//                     //         lv_imagebutton_set_src(obj, LV_IMAGEBUTTON_STATE_RELEASED, NULL, &img_ui_favorites_67_67, NULL);
//                     //         lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1f1f1f), LV_PART_MAIN | LV_STATE_PRESSED);
//                     //     }
//                     // }

// }
// void dislay_favourite()
//     {
//                 int n=4;
    
//             if(n==0){
//             display_add(0);
//             }
//             else if(n==1)
//             {
//                display_user(1);
//                display_add(1);
//             }
//             else if(n==2)
//             {
//                display_user(1);
//               // display_add(1);
//                display_user(2);
//                display_add(2);
//             }
//             else if(n==3)
//             {



                
//                display_user(1);
//               // display_add(1);
//                display_user(2);
//                 display_user(3);
//                display_add(3);
//             }
//             else if(n==4)
//             {
//                display_user(1);
//               // display_add(1);
//                display_user(2);
//                 display_user(3);
//                 display_user(4);

//                display_add(4);

//             }

//     }


//  void btn_fav_event_handler(lv_event_t *e)
// {
//         lv_event_code_t event = lv_event_get_code(e);
//     void *flowState = lv_event_get_user_data(e);
//     (void)flowState;
    
//     if (event == LV_EVENT_CLICKED) {
//        // e->user_data = (void *)0;
//               //     lv_img_set_src(objects.favorite_btn, &img_3_1);

//         lv_scr_load(objects.favorite_menu);
//         dislay_favourite();
        
//     }
// }

// //  void btn_back_home_event_handler(lv_event_t *e)
// // {
// //         lv_event_code_t event = lv_event_get_code(e);
// //     // void *flowState = lv_event_get_user_data(e);
// //     // (void)flowState;
    
// //     if (event == LV_EVENT_CLICKED) {
// //        // e->user_data = (void *)0;
// //         lv_scr_load(objects.home);
        
// //     }
// // }

// // void display_arc()
// // {
// // //Set running arc




// // }

// // // void update_time_cb(lv_timer_t *timer)
// // // {
// // //          time_t now = time(RT_NULL);

// // //          struct tm *tm_now = localtime(&now);

// // //      hour = tm_now->tm_hour;
// // //      minute = tm_now->tm_min;
// // //      sec=tm_now->tm_sec;
// // //     // snprintf(tesst,sizeof(tesst),"%02d:%02d:%02d",hour,minute,sec);
// // //     // rt_kprintf(tesst);
// // //     char buf[16];
// // //     snprintf(buf, sizeof(buf), "%02d:%02d", hour,minute);
// // //     //rt_kprintf(buf);
// // //     lv_label_set_text(time_label, buf);
// // // }


// // // void create_time_label_once(void)
// // // {
// // //     static lv_style_t style;
// // //     lv_style_init(&style);
// // //     time_label = lv_label_create(lv_layer_top());
// // //     lv_label_set_text(time_label, "00:00:00");
// // //     lv_obj_set_pos(time_label,1190, );
// // //     lv_style_set_text_color(&style, lv84_color_hex(0xFF0000));
// // //     lv_obj_add_style(time_label, &style, 0);  
// // //     lv_obj_set_style_text_font(time_label, &ui_font_lexend_25, LV_PART_MAIN | LV_STATE_DEFAULT);
// // //     lv_obj_add_flag(time_label, LV_OBJ_FLAG_IGNORE_LAYOUT); 
// // //    lv_timer_create(update_time_cb, 1000, NULL);
// // // }



// // //  void btn_oper_roller_event_handler(lv_event_t *e)
// // // {
// // //         lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
// // //         e->user_data = (void *)0;
// // //         lv_scr_load(objects.operatingroller);
        
// // //     }
// // // }
// // //  void btn_oper_run_event_handler(lv_event_t *e)
// // // {
// // //         lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
// // //         e->user_data = (void *)0;
// // //     lv_scr_load(objects.operatingrun);
// // //     char buf1[16];
// // //     lv_roller_get_selected_str(oper_temper,buffe_temp_oper,sizeof(buffe_temp_oper)); // Lấy chuỗi của mục đã chọn
// // //     lv_roller_get_selected_str(minute_Start,buffe_minuteduration_oper,sizeof(buffe_minuteduration_oper)); // Lấy chuỗi của mục đã chọn
// // //     lv_roller_get_selected_str(hour_Start,buffe_hourduration_oper,sizeof(buffe_hourduration_oper)); // Lấy chuỗi của mục đã chọn


// // //     snprintf(buf1, sizeof(buf1), "%02s:%02s", buffe_hourduration_oper,buffe_minuteduration_oper);
// // //     lv_label_set_text(temperoper, buffe_temp_oper);
// // //     lv_label_set_text(hour_Duration, buf1);
// // //     //      lv_label_set_text(minute_Duration, buffe_temp_oper);

// // //     }
// // // }


// // // // int opt_lang;

// // // // typedef struct{
// // // // char Name;

// // // // char Temperature;
// // // // char Index_temper;

// // // // char Startat_Hour;
// // // // char Index_Startat_Hour;

// // // // char Index_Startat_Minute;
// // // // char Startat_minute;

// // // // char Duration_Hour;
// // // // char Index_Duration_Hour;

// // // // char Duration_Minute;
// // // // char Index_Duration_Minute; 

// // // // }User;


// // // // //  char buffetemp_oper_get_data[10];
// // // // //  char buffetemp_oper_get_data[10];
// // // // //  char buffetemp_oper_get_data[10];
// // // // //  char buffetemp_oper_get_data[10];
// // // // //  char buffetemp_oper_get_data[10];
// // // // //  char buffetemp_oper_get_data[10];

// // // // static lv_obj_t *time_label;





// // // //Function for Conventional for operating mode 

// // // void oper_roller_event_cb(lv_event_t *e)
// // // {
// // //         lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
// // //         e->user_data = (void *)0;
// // //        lv_scr_load(objects.operatingroller);
// // //        lv_roller_set_selected(hour_Start,hour,LV_ANIM_ON);
// // //        lv_roller_set_selected(minute_Start,minute,LV_ANIM_ON);
// // //        lv_roller_set_selected(minute_Start,minute,LV_ANIM_ON);
// // //        lv_roller_get_selected_str(hour_Start_roller,buffe_hourduration_oper,sizeof(buffe_hourduration_oper)); // Lấy chuỗi của mục đã chọn
// // //        LV_LOG_USER(buffe_hourduration_oper);

// // //     }
// // //  }


// // //  void start_hour_oper_run_event_cb(lv_event_t *e)
// // // {
// // //         lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
// // //      e->user_data = (void *)0;
// // //         char buf2[16];
// // //             lv_obj_t * roller = lv_event_get_target(e); // Lấy đối tượng roller

// // //     lv_roller_get_selected_str(hour_Start,buffe_hourstart_oper,sizeof(buffe_hourstart_oper)); // Lấy chuỗi của mục đã chọn
// // //     LV_LOG_USER(buffe_hourstart_oper);
// // //     int num1 = atoi(buffe_hourstart_oper);  // Kết quả: 1234
// // //     lv_roller_get_selected_str(hour_Start,buffe_minutestart_oper,sizeof(buffe_minutestart_oper)); // Lấy chuỗi của mục đã chọn
// // //     int num2 = atoi(buffe_hourduration_oper);  // Kết quả: 1234
// // //     int num3=atoi(buffe_minutestart_oper);
// // //     int num_hour= num1+num2;
// // //     int num_minute= num1+num3;

// // //     snprintf(buf2, sizeof(buf2), "%02d:%02d", num_hour,num_minute);
// // //                 lv_label_set_text(finish, buf2);

// // //     }
// // //  }
// // //  void start_minute_oper_run_event_cb(lv_event_t *e)
// // // {
// // //         lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
// // //         e->user_data = (void *)0;
// // //          char buf4[16];

// // //     // snprintf(buf1, sizeof(buf1), "%02s:%02s", buffe_hourduration_oper,buffe_minuteduration_oper);
// // //     //    lv_roller_set_selected(hour_Start,hour,LV_ANIM_ON);

// // //            lv_roller_get_selected_str(minute_Start,buffe_minutestart_oper,sizeof(buffe_minutestart_oper)); // Lấy chuỗi của mục đã chọn
// // //     LV_LOG_USER(buffe_minutestart_oper);
// // //     int num5 = atoi(buffe_minutestart_oper);  // Kết quả: 1234
// // //  //   lv_roller_get_selected_str(hour_Start,buffe_minutestart_oper,sizeof(buffe_minutestart_oper)); // Lấy chuỗi của mục đã chọn
// // //     int num2 = atoi(buffe_minuteduration_oper);  // Kết quả: 1234
// // //         int num3 = atoi(buffe_hourduration_oper);  // Kết quả: 1234
// // //         int num4 = atoi(buffe_hourstart_oper);  // Kết quả: 1234

// // //     int num_minute= num5+num2;
// // //     int num_hour= num3+num4;

// // //     snprintf(buf4, sizeof(buf4), "%02d:%02d", num_hour,num_minute);
// // //     lv_label_set_text(finish, buf4);
// // //     }
// // //  }



 

// // // // // void update_time_cb(lv_timer_t *timer)
// // // // // {
// // // // //          time_t now = time(RT_NULL);

// // // // //          struct tm *tm_now = localtime(&now);

// // // // //      hour = tm_now->tm_hour;
// // // // //      minute = tm_now->tm_min;
// // // // //      sec=tm_now->tm_sec;
// // // // //     // snprintf(tesst,sizeof(tesst),"%02d:%02d:%02d",hour,minute,sec);
// // // // //     // rt_kprintf(tesst);
// // // // //     char buf[16];
// // // // //     snprintf(buf, sizeof(buf), "%02d:%02d", hour,minute);
// // // // //     //rt_kprintf(buf);
// // // // //     lv_label_set_text(time_label, buf);
// // // // // }


// // // //  void oper_run_event_cb(lv_event_t *e)
// // // // {
// // // //         lv_event_code_t event = lv_event_get_code(e);
// // // //     void *flowState = lv_event_get_user_data(e);
// // // //     (void)flowState;
    
// // // //     if (event == LV_EVENT_CLICKED) {
// // // //         e->user_data = (void *)0;
// // // //         lv_scr_load(objects.operatingrun);
        
// // // //     }
// // // // }

// // // void temper_oper_run_event_cb(lv_event_t *e)
// // // {
// // //             lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
    
// // //             lv_obj_t * roller = lv_event_get_target(e); // Lấy đối tượng roller
// // //             lv_roller_get_selected_str(roller,buffe_temp_oper,sizeof(buffe_temp_oper)); // Lấy chuỗi của mục đã chọn
// // //             LV_LOG_USER(buffe_temp_oper);

// // //     }
// // //  }
// // // void duration_hour_oper_run_event_cb(lv_event_t *e)
// // // {
// // //         lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
// // //                 lv_obj_t * roller = lv_event_get_target(e); // Lấy đối tượng roller
// // //             lv_roller_get_selected_str(hour_Start_roller,buffe_hourduration_oper,sizeof(buffe_hourduration_oper)); // Lấy chuỗi của mục đã chọn
// // //             LV_LOG_USER(buffe_hourduration_oper);
// // // char buf6[16];
// // // int num2=atoi(buffe_hourduration_oper);
// // // int num3=atoi(buffe_hourstart_oper);
// // // int num4=atoi(buffe_minuteduration_oper);
// // // int num5=atoi(buffe_minutestart_oper);
// // // int num_hour=num2+num3;
// // // int num_minute=num4+num5;
// // //     snprintf(buf6, sizeof(buf6), "%02d:%02d", num_hour,num_minute);
// // //     lv_label_set_text(finish, buf6);

// // //     }
// // // }

// // // void duration_minute_oper_run_event_cb(lv_event_t *e)
// // // {
// // //             lv_event_code_t event = lv_event_get_code(e);
// // //     void *flowState = lv_event_get_user_data(e);
// // //     (void)flowState;
    
// // //     if (event == LV_EVENT_CLICKED) {
// // //         char buf2[16];

// // //     lv_obj_t * roller = lv_event_get_target(e); // Lấy đối tượng roller
// // //     lv_roller_get_selected_str(minute_Start_roller,buffe_minuteduration_oper,sizeof(buffe_minuteduration_oper)); // Lấy chuỗi của mục đã chọn
// // //           lv_roller_get_selected_str(hour_Start,buffe_hourduration_oper,sizeof(buffe_hourduration_oper)); // Lấy chuỗi của mục đã chọn


// // //     lv_roller_get_selected_str(minute_Start,buffe_minutestart_oper,sizeof(buffe_minuteduration_oper)); // Lấy chuỗi của mục đã chọn


// // //        lv_roller_get_selected_str(hour_Start_roller,buffe_hourstart_oper,sizeof(buffe_hourstart_oper)); // Lấy chuỗi của mục đã chọn
// // //  LV_LOG_USER(buffe_minuteduration_oper);
// // //    // lv_roller_get_selected_str(hour_Start,buffe_hourstart_oper,sizeof(buffe_hourstart_oper)); // Lấy chuỗi của mục đã chọn
// // //    // LV_LOG_USER(buffe_hourstart_oper);
// // //     int num1 = atoi(buffe_hourstart_oper);  // Kết quả: 1234
// // //         int num4 = atoi(buffe_hourduration_oper);  // Kết quả: 1234

// // //  //   lv_roller_get_selected_str(hour_Start,buffe_minutestart_oper,sizeof(buffe_minutestart_oper)); // Lấy chuỗi của mục đã chọn
// // //     int num2 = atoi(buffe_minuteduration_oper);  // Kết quả: 1234
// // //     int num3=atoi(buffe_minutestart_oper);
// // //     int num_hour= num1+num4;1234
// // //     int num_minute= num2+num3;

// // //     snprintf(buf2, sizeof(buf2), "%02d:%02d", num_hour,num_minute);
// // //     lv_label_set_text(finish, buf2);
// // //     }
// // // }

// // // // User users[10]; // Now this should compile correctly


