#define MINIAUDIO_IMPLEMENTATION
#include "miniaudio.h"
#include <pdcurses.h>
#include <stdio.h>

int main(void)
{
    ma_engine engine;

    if (ma_engine_init(NULL, &engine) != MA_SUCCESS) {
        printf("Failed to initialize audio!\n");
        return -1;
    }

    printf("Audio initialized sdggsdfsgdsg!\n");

    ma_engine_uninit(&engine);

    return 0;
}