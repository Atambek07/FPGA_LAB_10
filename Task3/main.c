#include <avr/io.h>      // библиотека ввода-вывода
#include <util/delay.h>  // библиотека с функцией задержки _delay_ms

// Задание 3: выбор кода цифры оператором switch-case.
// Число n = 2008 (год рождения) выводится на 4-разрядный индикатор.

int main(void)
{
    int n;                          // переменная для хранения числа
    char n0, n1, n2, n3;            // переменные для хранения цифр числа
    n = 2008;
    // разделяем число на отдельные цифры
    n0 = n % 10;                    // разряд единиц
    n1 = (n / 10) % 10;             // разряд десятков
    n2 = (n / 100) % 10;            // разряд сотен
    n3 = (n / 1000) % 10;           // разряд тысяч
    DDRD = 0b11111111;              // настраиваем порты
    DDRC = 0b1111;
metka:
    PORTC = 0b1111;                 // выключить все разряды
    // выводим разряд тысяч
    switch (n3)
    {
    case 0: PORTD = 0b00111111; break;
    case 1: PORTD = 0b00000110; break;
    case 2: PORTD = 0b01011011; break;
    case 3: PORTD = 0b01001111; break;
    case 4: PORTD = 0b01100110; break;
    case 5: PORTD = 0b01101101; break;
    case 6: PORTD = 0b01111101; break;
    case 7: PORTD = 0b00000111; break;
    case 8: PORTD = 0b01111111; break;
    case 9: PORTD = 0b01101111; break;
    }
    PORTC = 0b1110;                 // включить первый разряд
    _delay_ms(5);                   // подождать 5 мс
    PORTC = 0b1111;                 // выключить все разряды
    // выводим разряд сотен
    switch (n2)
    {
    case 0: PORTD = 0b00111111; break;
    case 1: PORTD = 0b00000110; break;
    case 2: PORTD = 0b01011011; break;
    case 3: PORTD = 0b01001111; break;
    case 4: PORTD = 0b01100110; break;
    case 5: PORTD = 0b01101101; break;
    case 6: PORTD = 0b01111101; break;
    case 7: PORTD = 0b00000111; break;
    case 8: PORTD = 0b01111111; break;
    case 9: PORTD = 0b01101111; break;
    }
    PORTC = 0b1101;                 // включить второй разряд
    _delay_ms(5);                   // подождать 5 мс
    PORTC = 0b1111;                 // выключить все разряды
    // выводим разряд десятков
    switch (n1)
    {
    case 0: PORTD = 0b00111111; break;
    case 1: PORTD = 0b00000110; break;
    case 2: PORTD = 0b01011011; break;
    case 3: PORTD = 0b01001111; break;
    case 4: PORTD = 0b01100110; break;
    case 5: PORTD = 0b01101101; break;
    case 6: PORTD = 0b01111101; break;
    case 7: PORTD = 0b00000111; break;
    case 8: PORTD = 0b01111111; break;
    case 9: PORTD = 0b01101111; break;
    }
    PORTC = 0b1011;                 // включить третий разряд
    _delay_ms(5);                   // подождать 5 мс
    PORTC = 0b1111;                 // выключить все разряды
    // выводим разряд единиц
    switch (n0)
    {
    case 0: PORTD = 0b00111111; break;
    case 1: PORTD = 0b00000110; break;
    case 2: PORTD = 0b01011011; break;
    case 3: PORTD = 0b01001111; break;
    case 4: PORTD = 0b01100110; break;
    case 5: PORTD = 0b01101101; break;
    case 6: PORTD = 0b01111101; break;
    case 7: PORTD = 0b00000111; break;
    case 8: PORTD = 0b01111111; break;
    case 9: PORTD = 0b01101111; break;
    }
    PORTC = 0b0111;                 // включить четвёртый разряд
    _delay_ms(5);                   // подождать 5 мс
    goto metka;                     // перейти к началу
}
