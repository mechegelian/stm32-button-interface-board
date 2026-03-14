#include "app.h"
#include "buttons.h"

static AppScreen_t currentScreen;

void App_Init(void)
{
    currentScreen = APP_SCREEN_HOME;
}

void App_Update(void)
{
    if (Buttons_WasJustPressed(BUTTON_SW2))
    {
        if (currentScreen < (APP_SCREEN_COUNT - 1))
        {
            currentScreen++;
        }
    }

    if (Buttons_WasJustPressed(BUTTON_SW3))
    {
        if (currentScreen > 0)
        {
            currentScreen--;
        }
    }

    if (Buttons_WasJustPressed(BUTTON_SW4))
    {
        switch (currentScreen)
        {
            case APP_SCREEN_HOME:
                // select action for home
                break;

            case APP_SCREEN_MENU_1:
                // select action for menu 1
                break;

            case APP_SCREEN_MENU_2:
                // select action for menu 2
                break;

            case APP_SCREEN_MENU_3:
                // select action for menu 3
                break;

            default:
                break;
        }
    }

    if (Buttons_WasJustPressed(BUTTON_SW5))
    {
        currentScreen = APP_SCREEN_HOME;
    }
}

AppScreen_t App_GetCurrentScreen(void)
{
    return currentScreen;
}
