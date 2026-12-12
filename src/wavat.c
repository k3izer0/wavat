/*author: k3izer*/
#define _DEFAULT_SOURCE
#include <math.h>
#include <pdcurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <wchar.h>
#include <string.h>
#define period 360
// radians = degree * M_PI/180

void user_cli_handling(int argc, char **argv, int *a, int *s)
{
    if (argc == 2)
    {
        *a = atof(argv[1]);
        *s = 12;
    }

    if (argc == 3)
    {
        *a = atof(argv[1]);
        *s = atof(argv[2]);
        if (*s < 0)
        {
            printf("Idiot, Time delay cannot be negative!");
            exit(1);
        }
    }
    if (argc == 4)
    {
        *a = atof(argv[1]);
        *s = atof(argv[2]);
        if (*s < 0)
        {
            printf("Idiot, Time delay cannot be negative!");
            exit(1);
        }
    }
    if (argc == 2 && strcmp(argv[1], "--version") == 0)
    {
        printf("Wavat version: 0.0.1");
        exit(0);
    }
    if (argc == 2 && strcmp(argv[1], "--help") == 0)
    {
        printf(
            "[wavat] Terminal Sine Wave Visualizer\n"
            "------------------------------------\n"
            "\n"
            "ABOUT:\n"
            "  Wavat is a lightweight terminal program that\n"
            "  visualizes sine waves directly in your terminal.\n"
            "\n"
            "USAGE:\n"
            "  wavat <AMPLITUDE> <DELAY>\n"
            "\n"
            "ARGUMENTS:\n"
            "  AMPLITUDE    Set the amplitude of the sine wave\n"
            "  DELAY        Set the delay between frames in milliseconds\n"
            "\n"
            "OPTIONS:\n"
            "  --version    Display version information\n"
            "  --help       Display this help message\n"
            "\n"
            "EXAMPLES:\n"
            "  wavat 12 6\n"
            "  wavat 20 10\n"
            "  wavat --version\n"
            "  wavat --help\n"
            "\n"
            "------------------------------------------------\n"
            "  Wavat - Beta 0.0.1\n"
            "  - made by k3izer\n");
        exit(0);
    }
    if (argc == 1)
    {
        printf("you need more args\nuse --help for more information");
        exit(0);
    }
}

void draw_sin_wave_binary(int a, int s)
{
    initscr();
    int width, height;
    width = getmaxx(stdscr) + 1;
    height = getmaxy(stdscr) + 1;

    const int center_y = (height / 2);

    for (int i = 0; i <= period; i++)
    {
        double radians = i * (M_PI / 180.0);
        double y = a * sin(radians);

        int terminal_row_y = center_y - (int)round(y);
        int terminal_row_x = (int)((double)i / 360.0 * (width - 1));

        cchar_t character;
        int comp_val = i % 3;
        if (comp_val == 0)
        {
            wchar_t symbol[] = L"1";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
        if (comp_val == 1)
        {
            wchar_t symbol[] = L"1";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
        if (comp_val == 2)
        {
            wchar_t symbol[] = L"0";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
    }
    endwin();
}

void draw_sin_wave_dotted(int a, int s)
{
    initscr();
    int width, height;
    width = getmaxx(stdscr) + 1;
    height = getmaxy(stdscr) + 1;

    const int center_y = (height / 2);

    for (int i = 0; i <= period; i++)
    {
        double radians = i * (M_PI / 180.0);
        double y = a * sin(radians);

        int terminal_row_y = center_y - (int)round(y);
        int terminal_row_x = (int)((double)i / 360.0 * (width - 1));

        cchar_t character;
        int comp_val = i % 3;
        if (comp_val == 0)
        {
            wchar_t symbol[] = L"·";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
        if (comp_val == 1)
        {
            wchar_t symbol[] = L"·";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
        if (comp_val == 2)
        {
            wchar_t symbol[] = L"•";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
    }
    endwin();
}

void draw_sin_wave_shaded(int a, int s)
{
    initscr();
    int width, height;
    width = getmaxx(stdscr) + 1;
    height = getmaxy(stdscr) + 1;

    const int center_y = (height / 2);

    for (int i = 0; i <= period; i++)
    {
        double radians = i * (M_PI / 180.0);
        double y = a * sin(radians);

        int terminal_row_y = center_y - (int)round(y);
        int terminal_row_x = (int)((double)i / 360.0 * (width - 1));

        cchar_t character;
        int comp_val = i % 3;
        if (comp_val == 0)
        {
            wchar_t symbol[] = L"█";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
        if (comp_val == 1)
        {
            wchar_t symbol[] = L"▓";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
        if (comp_val == 2)
        {
            wchar_t symbol[] = L"▒";
            setcchar(&character, symbol, A_NORMAL, 0, NULL);

            mvadd_wch(terminal_row_y, terminal_row_x, &character);
            refresh();
            napms(s);
        }
    }
    endwin();
}

int main(int argc, char **argv)
{
    int s;
    int a;
    user_cli_handling(argc, argv, &a, &s);

    while (1)
    {
        if (argc == 4 && strcmp(argv[3], "-uni") == 0)
        {
            draw_sin_wave_shaded(a, s);
        }
        if (argc == 4 && strcmp(argv[3], "-bin") == 0)
        {
            draw_sin_wave_binary(a, s);
        }
        if (argc == 4 && strcmp(argv[3], "-dot") == 0)
        {
            draw_sin_wave_dotted(a, s);
        }
        }

    return 0;
}