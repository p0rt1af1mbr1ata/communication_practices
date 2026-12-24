#ifndef PAPADURUDURUWAP
#define PAPADURUDURUWAP

#include <stdio.h>

// cleans the screen
void clean_up_your_stuff() {
    printf("\033[H\033[J");
}

// shows the main menu
void show_main_menu() {
    printf("===== MAIN MENU =====\n");
    printf("1.  ТЕОРЕТИЧЕСКИЕ ОСНОВЫ ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("2.  ВОСПРИЯТИЕ И ВЗАИМОДЕЙСТВИЕ В ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("3.  СЛУШАНИЕ В ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("4.  ВЕРБАЛЬНЫЕ И НЕВЕРБАЛЬНЫЕ СРЕДСТВА ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("5.  ТЕХНОЛОГИИ ПИСЬМЕННОЙ ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("6.  ОСНОВЫ УСПЕШНОЙ УСТНОЙ ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("7.  ИНФОРМАЦИОННЫЕ СРЕДСТВА И СИСТЕМЫ СОВРЕМЕННОЙ ВИРТУАЛЬНОЙ КОММУНИКАЦИИ\n");
    printf("8.  ТЕХНОЛОГИИ САМОПРЕЗЕНТАЦИИ\n");
    printf("9.  НАЦИОНАЛЬНО-КУЛЬТУРНЫЕ ОСОБЕННОСТИ ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("10. ЭТИКА И ЭТИКЕТ В ДЕЛОВОЙ КОММУНИКАЦИИ\n");
    printf("0.  Exit\n");
}

// no wrong inputs
void stuff_that_handles_wrong_input(int value) {
    while (getchar() != '\n');
    value = -1;
}

// no wrong numbers
void wrong_number(int choice, int max) {
    printf("\nERRRRROR! %d is too %s, enter a number in the range from 0 to %d.\n",
            choice, choice < 0 ? "small" : "big", max);
}

// no too big or too small numbers
void too_big_or_too_small(int choice, int max) {
    printf("\nERRRRROR! Only numbers from 0 to %d are accepted!\n", max);
    stuff_that_handles_wrong_input(choice);
}

// waiting for enter to GO BACK
void wait_for_enter() {
    printf("\nPress Enter if you wanna go back...\n");
    while (getchar() != '\n');
    getchar();
}

#endif
