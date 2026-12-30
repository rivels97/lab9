/**
 * @file mycomplex.h
 * @brief Заголовочный файл для работы с комплексными числами
 * @details Содержит объявление класса Complex и дружественных операторов
 */

#ifndef MYCOMPLEX_H_
#define MYCOMPLEX_H_

#include <iostream>

/**
 * @brief Класс комплексного числа
 * @details Представляет число вида re + im*i
 */
class Complex
{
    double re_; ///< Действительная часть
    double im_; ///< Мнимая часть
public:
    /**
     * @brief Конструктор с параметрами
     * @param aRe Действительная часть (по умолчанию 0)
     * @param aIm Мнимая часть (по умолчанию 0)
     */
    explicit Complex(double aRe = 0, double aIm = 0);

    /**
     * @brief Конструктор копирования
     * @param Копируемое число
     */
    Complex(const Complex&);

    /**
     * @brief Деструктор
     */
    ~Complex();

    /**
     * @brief Установка значения комплексного числа
     * @param aRe Действительная часть
     * @param aIm Мнимая часть (по умолчанию 0)
     */
    void set(double aRe, double aIm = 0);

    /**
     * @brief Преобразование к double (модуль числа)
     * @return Модуль комплексного числа
     */
    explicit operator double() const;

    /**
     * @brief Вычисление модуля комплексного числа
     * @return Модуль
     */
    double abs() const;

    /**
     * @brief Ввод комплексного числа из потока
     * @param stream Поток ввода
     * @param a Комплексное число
     * @return Ссылка на поток
     */
    friend std::istream& operator>>(std::istream&, Complex&);

    /**
     * @brief Вывод комплексного числа в поток
     * @param stream Поток вывода
     * @param a Комплексное число
     * @return Ссылка на поток
     */
    friend std::ostream& operator<<(std::ostream&, const Complex&);

    /**
     * @brief Сложение double и Complex
     * @param Левое слагаемое
     * @param Правое слагаемое
     * @return Сумма
     */
    friend Complex operator+(const double&, const Complex&);

    /**
     * @brief Вычитание Complex из double
     * @param Уменьшаемое
     * @param Вычитаемое
     * @return Разность
     */
    friend Complex operator-(const double&, const Complex&);

    /**
     * @brief Умножение double на Complex
     * @param Множитель
     * @param Комплексное число
     * @return Произведение
     */
    friend Complex operator*(const double&, const Complex&);

    /**
     * @brief Сложение двух комплексных чисел
     * @param Второе число
     * @return Сумма
     */
    Complex operator+(const Complex&) const;

    /**
     * @brief Вычитание двух комплексных чисел
     * @param Вычитаемое
     * @return Разность
     */
    Complex operator-(const Complex&) const;

    /**
     * @brief Умножение двух комплексных чисел
     * @param Второе число
     * @return Произведение
     */
    Complex operator*(const Complex&) const;

    /**
     * @brief Сложение с double
     * @param Слагаемое
     * @return Сумма
     */
    Complex operator+(const double&) const;

    /**
     * @brief Вычитание double
     * @param Вычитаемое
     * @return Разность
     */
    Complex operator-(const double&) const;

    /**
     * @brief Деление на double
     * @param Делитель
     * @return Частное
     */
    Complex operator/(const double&) const;

    /**
     * @brief Прибавление комплексного числа
     * @param Другое число
     * @return Ссылка на текущий объект
     */
    Complex& operator+=(const Complex&);

    /**
     * @brief Вычитание комплексного числа
     * @param Другое число
     * @return Ссылка на текущий объект
     */
    Complex& operator-=(const Complex&);

    /**
     * @brief Умножение на комплексное число
     * @param Другое число
     * @return Ссылка на текущий объект
     */
    Complex& operator*=(const Complex&);

    /**
     * @brief Прибавление double
     * @param Число
     * @return Ссылка на текущий объект
     */
    Complex& operator+=(const double&);

    /**
     * @brief Вычитание double
     * @param Число
     * @return Ссылка на текущий объект
     */
    Complex& operator-=(const double&);

    /**
     * @brief Умножение на double
     * @param Число
     * @return Ссылка на текущий объект
     */
    Complex& operator*=(const double&);

    /**
     * @brief Деление на double
     * @param Число
     * @return Ссылка на текущий объект
     */
    Complex& operator/=(const double&);

    /**
     * @brief Присваивание комплексного числа
     * @param Другое число
     * @return Ссылка на текущий объект
     */
    Complex& operator=(const Complex&);

    /**
     * @brief Присваивание double (мнимая часть = 0)
     * @param Число
     * @return Ссылка на текущий объект
     */
    Complex& operator=(const double&);
};

#endif