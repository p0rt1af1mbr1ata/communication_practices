#include <stdio.h>

#include "papaduruduruwap.h"

#include "first.h"
#include "second.h"
#include "third.h"
#include "fourth.h"
#include "fifth.h"
#include "sixth.h"
#include "seventh.h"
#include "eighth.h"
#include "ninth.h"
#include "tenth.h"

int main() {
    int main_menu_choice = -1;
    int test_choice = -1;

    while (main_menu_choice != 0) {
        clean_up_your_stuff();
        show_main_menu();

        if (scanf("%d", &main_menu_choice) != 1) {
            too_big_or_too_small(main_menu_choice, 10);
            continue;
        }
        if (main_menu_choice < 0 || main_menu_choice > 10) {
            wrong_number(main_menu_choice, 10);
            continue;
        }

        switch(main_menu_choice) {
            // practice 1
            case 1: 
                test_choice = -1;
                while (test_choice != 0) {
                    clean_up_your_stuff();
                    printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 1.\n");
                    printf("ТЕОРЕТИЧЕСКИЕ ОСНОВЫ ДЕЛОВОЙ КОММУНИКАЦИИ\n");
                    printf("Выберите тест:\n");
                    printf("1. Какой у вас тип коммуникабельности\n");
                    printf("2. Оценка коммуникативных качеств собеседника\n");
                    printf("3. Коммуникативные и организаторские склонности\n");
                    printf("0. Вернуться обратно\n");
                    if (scanf("%d", &test_choice) != 1) {
                        too_big_or_too_small(test_choice, 3);
                        continue;
                    }
                    if (test_choice < 0 || test_choice > 3) {
                        wrong_number(test_choice, 3);
                        continue;
                    }
                    if (test_choice > 0) {
                        first_practice(test_choice);
                        wait_for_enter();
                    }
                }
                break;

            // practice 2
            case 2:
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 2.\n");
                printf("ВОСПРИЯТИЕ И ВЗАИМОДЕЙСТВИЕ В ДЕЛОВОЙ КОММУНИКАЦИИ\n");
                printf("Выберите тест:\n");
                printf("1. Диагностика мотивационных ориентаций в межличностных коммуникациях\n");
                printf("2. Диагностика эмоциональных барьеров в межличностном общении\n");
                printf("3. Речевые барьеры при общении\n");
                printf("0. Вернуться обратно\n");
                if (scanf("%d", &test_choice) != 1) {
                    too_big_or_too_small(test_choice, 3);
                    continue;
                }
                if (test_choice < 0 || test_choice > 3) {
                    wrong_number(test_choice, 3);
                    continue;
                }
                if (test_choice > 0) {
                    second_practice(test_choice);
                    wait_for_enter();
                }
                break;
            
            // practice 3
            case 3:
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 3.\n");
                printf("СЛУШАНИЕ В ДЕЛОВОЙ КОММУНИКАЦИИ\n");
                printf("Выберите тест:\n");
                printf("1. Умеете ли Вы слушать?\n");
                printf("2. Диагностика особенностей общения\n");
                printf("0. Вернуться обратно\n");
                if (scanf("%d", &test_choice) != 1) {
                    too_big_or_too_small(test_choice, 2);
                    continue;
                }
                if (test_choice < 0 || test_choice > 2) {
                    wrong_number(test_choice, 2);
                    continue;
                }
                if (test_choice > 0) {
                    third_practice(test_choice);
                    wait_for_enter();
                }
                break;

            // practice 4
            case 4: 
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 4.\n");
                printf("ВЕРБАЛЬНЫЕ И НЕВЕРБАЛЬНЫЕ СРЕДСТВА ДЕЛОВОЙ КОММУНИКАЦИИ\n");
                printf("Выберите тест:\n");
                printf("1. Методика экспертной оценки невербальной коммуникации\n");
                printf("0. Вернуться обратно\n");
                if (scanf("%d", &test_choice) != 1) {
                    too_big_or_too_small(test_choice, 1);
                    continue;
                }
                if (test_choice < 0 || test_choice > 1) {
                    wrong_number(test_choice, 1);
                    continue;
                }
                if (test_choice > 0) {
                    fourth_practice(test_choice);
                    wait_for_enter();
                }
                break;
            
            // practice 5
            case 5:
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 5.\n");
                printf("ТЕХНОЛОГИИ ПИСЬМЕННОЙ ДЕЛОВОЙ КОММУНИКАЦИИ\n");
                fifth_practice();
                wait_for_enter();
                break;
            
            // practice 6
            case 6:
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 6.\n");
                printf("ОСНОВЫ УСПЕШНОЙ УСТНОЙ ДЕЛОВОЙ КОММУНИКАЦИИ");
                sixth_practice();
                wait_for_enter();
                break;
            
            // practice 7
            case 7: 
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 7.\n");
                printf("ИНФОРМАЦИОННЫЕ СРЕДСТВА И СИСТЕМЫ СОВРЕМЕННОЙ ВИРТУАЛЬНОЙ КОММУНИКАЦИИ\n");
                seventh_practice();
                wait_for_enter();
                break;
            
            // practice 8
            case 8:
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 8.\n");
                printf("ТЕХНОЛОГИИ САМОПРЕЗЕНТАЦИИ\n");
                printf("Выберите тест:\n");
                printf("1. Шкала измерения тактик самопрезентации\n");
                printf("0. Вернуться обратно\n");
                if (scanf("%d", &test_choice) != 1) {
                    too_big_or_too_small(test_choice, 1);
                    continue;
                }
                if (test_choice < 0 || test_choice > 1) {
                    wrong_number(test_choice, 1);
                    continue;
                }
                if (test_choice > 0) {
                    eighth_practice(test_choice);
                    wait_for_enter();
                }
                break;
            
            // practice 9
            case 9:
                clean_up_your_stuff();
                test_choice = -1;
                printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 9.\n");
                printf("НАЦИОНАЛЬНО-КУЛЬТУРНЫЕ ОСОБЕННОСТИ ДЕЛОВОЙ КОММУНИКАЦИИ\n");
                printf("Выберите тест:\n");
                printf("1. Диагностика принятия другихи\n");
                printf("0. Вернуться обратно\n");
                if (scanf("%d", &test_choice) != 1) {
                    too_big_or_too_small(test_choice, 1);
                    continue;
                }
                if (test_choice < 0 || test_choice > 1) {
                    wrong_number(test_choice, 1);
                    continue;
                }
                if (test_choice > 0) {
                    ninth_practice(test_choice);
                    wait_for_enter();
                }
                break;

            // practice 10
            case 10:
                test_choice = -1;
                while (test_choice != 0) {
                    clean_up_your_stuff();
                    printf("ПРАКТИЧЕСКОЕ ЗАНЯТИЕ 10.\n");
                    printf("ЭТИКА И ЭТИКЕТ В ДЕЛОВОЙ КОММУНИКАЦИИ\n");
                    printf("Выберите тест:\n");
                    printf("1. Шкала совестливости\n");
                    printf("2. Оценка самоконтроля в общении\n");
                    printf("0. Вернуться обратно\n");
                    if (scanf("%d", &test_choice) != 1) {
                        too_big_or_too_small(test_choice, 2);
                        continue;
                    }
                    if (test_choice < 0 || test_choice > 2) {
                        wrong_number(test_choice, 2);
                        continue;
                    }
                    if (test_choice > 0) {
                        tenth_practice(test_choice);
                        wait_for_enter();
                    }
                }
                break;

            default:
                break;
        }
    }

    return 0;
}
