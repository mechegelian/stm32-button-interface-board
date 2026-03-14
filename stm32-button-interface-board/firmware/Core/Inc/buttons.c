#include "buttons.h"
#include "main.h"

#define BUTTON_DEBOUNCE_TICKS 3

static uint8_t stableState[BUTTON_COUNT];
static uint8_t lastReportedState[BUTTON_COUNT];
static uint8_t justPressed[BUTTON_COUNT];
static uint8_t justReleased[BUTTON_COUNT];
static uint8_t debounceCounter[BUTTON_COUNT];

static uint8_t Buttons_ReadRaw(ButtonName_t button)
{
    switch (button)
    {
        case BUTTON_SW2:
            return (HAL_GPIO_ReadPin(SW2_GPIO_Port, SW2_Pin) == GPIO_PIN_RESET);

        case BUTTON_SW3:
            return (HAL_GPIO_ReadPin(SW3_GPIO_Port, SW3_Pin) == GPIO_PIN_RESET);

        case BUTTON_SW4:
            return (HAL_GPIO_ReadPin(SW4_GPIO_Port, SW4_Pin) == GPIO_PIN_RESET);

        case BUTTON_SW5:
            return (HAL_GPIO_ReadPin(SW5_GPIO_Port, SW5_Pin) == GPIO_PIN_RESET);

        default:
            return 0;
    }
}

void Buttons_Init(void)
{
    for (uint8_t i = 0; i < BUTTON_COUNT; i++)
    {
        stableState[i] = 0;
        lastReportedState[i] = 0;
        justPressed[i] = 0;
        justReleased[i] = 0;
        debounceCounter[i] = 0;
    }
}

void Buttons_Update(void)
{
    for (uint8_t i = 0; i < BUTTON_COUNT; i++)
    {
        uint8_t rawState = Buttons_ReadRaw((ButtonName_t)i);

        justPressed[i] = 0;
        justReleased[i] = 0;

        if (rawState == stableState[i])
        {
            debounceCounter[i] = 0;
        }
        else
        {
            debounceCounter[i]++;

            if (debounceCounter[i] >= BUTTON_DEBOUNCE_TICKS)
            {
                stableState[i] = rawState;
                debounceCounter[i] = 0;

                if ((lastReportedState[i] == 0) && (stableState[i] == 1))
                {
                    justPressed[i] = 1;
                }
                else if ((lastReportedState[i] == 1) && (stableState[i] == 0))
                {
                    justReleased[i] = 1;
                }

                lastReportedState[i] = stableState[i];
            }
        }
    }
}

uint8_t Buttons_IsPressed(ButtonName_t button)
{
    if (button >= BUTTON_COUNT)
    {
        return 0;
    }

    return stableState[button];
}

uint8_t Buttons_WasJustPressed(ButtonName_t button)
{
    if (button >= BUTTON_COUNT)
    {
        return 0;
    }

    return justPressed[button];
}

uint8_t Buttons_WasJustReleased(ButtonName_t button)
{
    if (button >= BUTTON_COUNT)
    {
        return 0;
    }

    return justReleased[button];
}
