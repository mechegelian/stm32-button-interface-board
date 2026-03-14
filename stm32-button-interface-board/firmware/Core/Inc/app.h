#ifndef APP_H
#define APP_H

#include <stdint.h>

typedef enum
{
    APP_SCREEN_HOME = 0,
    APP_SCREEN_MENU_1,
    APP_SCREEN_MENU_2,
    APP_SCREEN_MENU_3,
    APP_SCREEN_COUNT
} AppScreen_t;

void App_Init(void);
void App_Update(void);
AppScreen_t App_GetCurrentScreen(void);

#endif /* APP_H */
