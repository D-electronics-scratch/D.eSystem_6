#include "ui_desktop.h"
#include "video.h"

void render_gui();
void clock_icon();
void shutdown_icon();
void calculator_icon();
void info_icon();
void d_e_shell_icon();
void d_menu_icon();
void files_icon();
void debug_icon();

void render_gui() {

    clock_icon(framebuffer);
    shutdown_icon(framebuffer);
    calculator_icon(framebuffer);
    info_icon(framebuffer);
    d_e_shell_icon(framebuffer);
    files_icon(framebuffer);
    debug_icon(framebuffer);


}

void clock_icon(struct limine_framebuffer *fb) {
    uint32_t W = fb->width;
    uint32_t H = fb->height;

    uint32_t icon_w = 100;
    uint32_t icon_h = 100;
    uint32_t x = (W / 2) - (icon_w / 2) + 500;
    uint32_t y = (H / 2) - (icon_h / 2) + 900;
    int x_2 = x - 500;
    int y_2 = y - 600;
     

    draw_rect(fb, x_2, y_2, 100, 100, 0x87CEEB);

    draw_rect(fb, x_2 + 10, y_2 + 10, 10, 60, 0x000080);
    draw_rect(fb, x_2 + 80, y_2 + 10, 10, 60, 0x000080);

    draw_rect(fb, x_2 + 20, y_2 + 10, 60, 10, 0x000080);
    draw_rect(fb, x_2 + 20, y_2 + 60, 60, 10, 0x000080);

  
    draw_rect(fb, x_2 + 50, y_2 + 37, 4, 17, 0x000080);
    draw_rect(fb, x_2 + 50, y_2 + 37, 20, 4, 0x000080);

    draw_text(fb, x_2 + 15, y_2 + 85, "Press [3]",0x000080 );
}



void shutdown_icon(struct limine_framebuffer *fb) {

    uint32_t W = fb->width;
    uint32_t H = fb->height;

    uint32_t icon_w = 100;
    uint32_t icon_h = 100;

    uint32_t x = (W / 2) - (icon_w / 2);
    uint32_t y = (H / 2) - (icon_h / 2) + 330;
    int x_2 = x -130;
    int y_2 = y -30;
    

    draw_rect(fb, x_2, y_2, icon_w, icon_h, 0xFF0000);
    draw_rect(fb, x_2 + 20, y_2 + 10, 10, 60, 0xEEEEEE);
    draw_rect(fb, x_2 + 70, y_2 + 10, 10, 60, 0xEEEEEE);
    draw_rect(fb, x_2 + 20, y_2 + 60, 60, 10, 0xEEEEEE);
    draw_rect(fb, x_2 + 45, y_2 + 10, 10, 30, 0xEEEEEE);
    draw_text(fb, x_2 + 5, y_2 + 85, "Powerswitch", 0xFFFFFF);
}



void calculator_icon(struct limine_framebuffer *fb) {

    uint32_t W = fb->width;
    uint32_t H = fb->height;

    uint32_t icon_w = 100;
    uint32_t icon_h = 100;

    uint32_t x = (W / 2) - (icon_w / 2);
    uint32_t y = (H / 2) - (icon_h / 2) + 330;
    int x_2 = x + 130;
    int y_2 = y - 30;



    draw_rect(fb, x_2, y_2, icon_w, icon_h, 0x228B22);

    draw_rect(fb, x_2 + 15, y_2 + 9, 5, 20, 0xFF0000);
    draw_rect(fb, x_2 + 8, y_2 + 16 , 20, 5, 0xFF0000);
    //draw_rect(fb, 730, 690, 5, 20, 0xFF99FF);

    draw_rect(fb,x_2 + 60, y_2 + 15, 20, 5, 0x0000FF);

    draw_rect(fb, x_2 + 10, y_2 + 50, 20, 5, 0x800080);
    draw_rect(fb, x_2 + 10, y_2 + 60, 20, 5, 0x800080);

    draw_rect(fb, x_2 + 70, y_2 + 50, 5, 5, 0x00BFFF);
    draw_rect(fb, x_2 + 70, y_2 + 60, 5, 5, 0x00BFFF);
    draw_text(fb, x_2 + 15, y_2 + 85, "Press [2]", 0x202020);
    



     


}

void info_icon(struct limine_framebuffer *fb) {

    uint32_t W = fb->width;
    uint32_t H = fb->height;

    uint32_t icon_w = 100;
    uint32_t icon_h = 100;

    uint32_t x = (W / 2) - (icon_w / 2);
    uint32_t y = (H / 2) - (icon_h / 2) + 330;
    int x_2 = x - 260;
    int y_2 = y - 30;

    
    draw_rect(fb, x_2, y_2, icon_w, icon_h, 0xFFA500);


    draw_rect(fb, x_2 + 45, y_2 + 10, 10, 10, 0xFF0000);   // Punkt
    draw_rect(fb, x_2 + 45, y_2 + 30, 10, 40, 0xFF0000);   // Strich

    
    draw_text(fb, x_2 + 15, y_2 + 85, "Press [4]", 0xFF0000);
}


void d_e_shell_icon(struct limine_framebuffer *fb) {

    uint32_t W = fb->width;
    uint32_t H = fb->height;

    uint32_t icon_w = 100;
    uint32_t icon_h = 100;

    uint32_t x = (W / 2) - (icon_w / 2);
    uint32_t y = (H / 2) - (icon_h / 2) + 330;
    int x_2 = x + 260;
    int y_2 = y - 30;

    draw_rect(fb, x_2, y_2, icon_w, icon_h,  0x000000);

    
    draw_rect(fb, x_2 + 10, y_2 + 60, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 15, y_2 + 55, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 20, y_2 + 50, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 25, y_2 + 45, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 30, y_2 + 40, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 25, y_2 + 35, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 20, y_2 + 30, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 15, y_2 + 25, 5, 5, 0xFFFFFF);
    draw_rect(fb, x_2 + 10, y_2 + 20, 5, 5, 0xFFFFFF);

    draw_rect(fb, x_2 + 35, y_2 + 60, 55, 5, 0xFFFFFF);
    draw_text(fb, x_2 + 15, y_2 + 85, "Press [5]", 0xFFFFFF);
}

void d_menu_icon() {
    draw_rect(framebuffer, 10, 680, 100, 100, 0xCCCCCC);
    draw_rect(framebuffer, 20, 700, 5, 65, 0xFFFFFF);

    draw_rect(framebuffer, 25, 705, 5, 5, 0xFFFFFF);
    draw_rect(framebuffer, 30, 710, 5, 5, 0xFFFFFF);
    draw_rect(framebuffer, 35, 715, 5, 5, 0xFFFFFF);
    draw_rect(framebuffer, 40, 720, 5, 5, 0xFFFFFF);
    
    draw_rect(framebuffer, 25, 755, 5, 5, 0xFFFFFF);
    draw_rect(framebuffer, 30, 750, 5, 5, 0xFFFFFF);
    draw_rect(framebuffer, 35, 745, 5, 5, 0xFFFFFF);
    draw_rect(framebuffer, 40, 740, 5, 5, 0xFFFFFF);

    draw_rect(framebuffer, 40, 720, 5, 20, 0xFFFFFF);

    draw_rect(framebuffer, 60, 760, 5, 5, 0xFFFFFF);
    

}



void files_icon(struct limine_framebuffer *fb) {

    uint32_t W = fb->width;
    uint32_t H = fb->height;

    uint32_t icon_w = 100;
    uint32_t icon_h = 100;

    uint32_t x = (W / 2) - (icon_w / 2);
    uint32_t y = (H / 2) - (icon_h / 2) + 330;
    int x_2 = x + 390;
    int y_2 = y - 30;

    draw_rect(fb, x_2, y_2, icon_w, icon_h, 0xFFD700);
    draw_rect(fb, x_2 + 15, y_2 + 30,70,35, 0x0094FF);
    draw_rect(fb, x_2 + 15, y_2 + 15,40,20, 0x0094FF);
    draw_rect(fb , x_2 + 20, y_2 + 40 ,55 ,5, 0xFFFFFF);
    draw_text(fb, x_2 + 15, y_2 + 85, "Press [6]", 0xFF0000); 

}


void debug_icon(struct limine_framebuffer *fb) {


    uint32_t W = fb->width;
    uint32_t H = fb->height;

    uint32_t icon_w = 100;
    uint32_t icon_h = 100;

    uint32_t x = (W / 2) - (icon_w / 2);
    uint32_t y = (H / 2) - (icon_h / 2) + 330;
    int x_2 = x - 390;
    int y_2 = y - 30;
    draw_rect(fb, x_2, y_2, icon_w, icon_h, 0x006400);
    draw_rect(fb, x_2 + 15, y_2 + 35,65,25, 0xFF00FF);

    draw_rect(fb, x_2 + 15, y_2 + 15,5,30, 0xFF00FF);
    draw_rect(fb, x_2 + 35, y_2 + 15,5,30, 0xFF00FF);
    draw_rect(fb, x_2 + 55, y_2 + 15,5,30, 0xFF00FF);
    draw_rect(fb, x_2 + 75, y_2 + 15,5,30, 0xFF00FF);

    draw_rect(fb, x_2 + 15, y_2 + 50,5,30, 0xFF00FF);
    draw_rect(fb, x_2 + 35, y_2 + 50,5,30, 0xFF00FF);
    draw_rect(fb, x_2 + 55, y_2 + 50,5,30, 0xFF00FF);
    draw_rect(fb, x_2 + 75, y_2 + 50,5,30, 0xFF00FF);

    draw_text(fb, x_2 + 15, y_2 + 85, "Press [7]", 0xFF0000);


}