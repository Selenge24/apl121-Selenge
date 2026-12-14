# Бие даалт №2: Харвааны тэмцээний систем

## Шийдэх асуудал
Наадмын сур харваанд оролцсон харваачдын нэр, аймаг, 4 сумын оноог
хадгалж, хайж, нийт оноогоор эрэмбэлдэг консол программ.

## №1-ээс юу нэмэгдсэн
Struct-ийн массив, файлд хадгалах, хайх, эрэмбэлэх, цэс.

## Хийх функцууд
- nemeh, haruulah, haih, erembeleh, hadgalah, achaalah, niitOnoo

## Ажиллуулах
    cd bd2
    gcc main.c -o main && ./main

## Шаардлага ↔ функц
| # | Шаардлага | Хаана |
| 1 | struct ба массив | 'struct Harvaach', 'list[MAX]' |
| 2 | 5+ функц, main < 40 мөр | 'readInt', 'niitOnoo', 'nemeh', 'haruulah', 'haih', 'erembeleh', 'hadgalah', 'achaalah' |
| 3 | switch + давталттай цэс | 'main' |
| 4 | string.h 2 функц | 'strcpy' ('nemeh'), 'strcmp' ('haih') |
| 5 | Хайлт, эрэмбэлэлт | 'haih', 'erembeleh' |
| 6 | Рекурсив функц | 'niitOnoo' |
| 7 | Заагчаар өөрчлөх | 'nemeh(struct Harvaach *h, int *too)' |
| 8 | Файл | 'hadgalah', 'achaalah' ('data/harvaach.txt') |
| 9 | Буруу оролтод унахгүй | 'readInt' |

Схем хоёр зурагт хуваагдсан: 'design1.png', 'design2.png' (эх файл 'design.fprg').
