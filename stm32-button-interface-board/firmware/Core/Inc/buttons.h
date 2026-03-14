#ifndef BUTTONS_H
#define BUTTONS_H

#include <stdint.h>

typedef enum
{
    BUTTON_SW2 = 0,
    BUTTON_SW3,
    BUTTON_SW4,
    BUTTON_SW5,
    BUTTON_COUNT
} ButtonName_t;

void Buttons_Init(void);
void Buttons_Update(void);

uint8_t Buttons_IsPressed(ButtonName_t button);
uint8_t Buttons_WasJustPressed(ButtonName_t button);
uint8_t Buttons_WasJustReleased(ButtonName_t button);

#endif /* BUTTONS_H */
