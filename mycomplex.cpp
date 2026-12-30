/**
 * @file mycomplex.cpp
 * @brief Реализация класса Complex
 */

#include <iostream>
#include <cmath>
#include <string>
#include "mycomplex.h"

/**
 * @brief Конструктор с параметрами
 * @param aRe Действительная часть
 * @param aIm Мнимая часть
 */
Complex::Complex(double aRe, double aIm) : re_(aRe), im_(aIm) {}

/**
 * @brief Конструктор копирования
 * @param aRval Копируемое число
 */
Complex::Complex(const Complex& aRval) : re_(aRval.re_), im_(aRval.im_) {}

/**
 * @brief Деструктор
 */
Complex::~Complex()
{
    re_ = 0.0;
    im_ = 0.0;
}

/**
 * @brief Установка значения
 * @param aRe Действительная часть
 * @param aIm Мнимая часть
 */
void Complex::set(double aRe, double aIm)
{
    re_ = aRe;
    im_ = aIm;
}

/**
 * @brief Преобразование к double
 * @return Модуль числа
 */
Complex::operator double() const
{
    return abs();
}

/**
 * @brief Вычисление модуля
 * @return Модуль
 */
double Complex::abs() const
{
    return std::sqrt(re_ * re_ + im_ * im_);
}

/**
 * @brief Сложение двух комплексных чисел
 * @param aRval Второе число
 * @return Сумма
 */
Complex Complex::operator+(const Complex& aRval) const
{
    Complex Result;
    Result.re_ = re_ + aRval.re_;
    Result.im_ = im_ + aRval.im_;
    return Result;
}

/**
 * @brief Вычитание двух комплексных чисел
 * @param aRval Вычитаемое
 * @return Разность
 */
Complex Complex::operator-(const Complex& aRval) const
{
    Complex Result;
    Result.re_ = re_ - aRval.re_;
    Result.im_ = im_ - aRval.im_;
    return Result;
}

/**
 * @brief Умножение двух комплексных чисел
 * @param aRval Второе число
 * @return Произведение
 */
Complex Complex::operator*(const Complex& aRval) const
{
    Complex Result;
    Result.re_ = re_ * aRval.re_ - im_ * aRval.im_;
    Result.im_ = re_ * aRval.im_ + im_ * aRval.re_;
    return Result;
}

/**
 * @brief Сложение с double
 * @param aval Слагаемое
 * @return Сумма
 */
Complex Complex::operator+(const double& aval) const
{
    Complex result;
    result.re_ = re_ + aval;
    result.im_ = im_;
    return result;
}

/**
 * @brief Вычитание double
 * @param aRval Вычитаемое
 * @return Разность
 */
Complex Complex::operator-(const double& aRval) const
{
    Complex Result(*this);
    Result.re_ = re_ - aRval;
    return Result;
}

/**
 * @brief Деление на double
 * @param aRval Делитель
 * @return Частное
 */
Complex Complex::operator/(const double& aRval) const
{
    Complex Result;
    Result.re_ = re_ / aRval;
    Result.im_ = im_ / aRval;
    return Result;
}

/**
 * @brief Прибавление комплексного числа
 * @param arval Второе число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator+=(const Complex& arval)
{
    re_ += arval.re_;
    im_ += arval.im_;
    return *this;
}

/**
 * @brief Вычитание комплексного числа
 * @param aRval Вычитаемое
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator-=(const Complex& aRval)
{
    re_ -= aRval.re_;
    im_ -= aRval.im_;
    return *this;
}

/**
 * @brief Умножение на комплексное число
 * @param aRval Второе число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator*=(const Complex& aRval)
{
    double tmpRe = re_;
    re_ = re_ * aRval.re_ - im_ * aRval.im_;
    im_ = im_ * aRval.re_ + tmpRe * aRval.im_;
    return *this;
}

/**
 * @brief Прибавление double
 * @param aRval Слагаемое
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator+=(const double& aRval)
{
    re_ += aRval;
    return *this;
}

/**
 * @brief Вычитание double
 * @param aRval Вычитаемое
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator-=(const double& aRval)
{
    re_ -= aRval;
    return *this;
}

/**
 * @brief Умножение на double
 * @param aRval Множитель
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator*=(const double& aRval)
{
    re_ *= aRval;
    im_ *= aRval;
    return *this;
}

/**
 * @brief Деление на double
 * @param aRval Делитель
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator/=(const double& aRval)
{
    re_ /= aRval;
    im_ /= aRval;
    return *this;
}

/**
 * @brief Присваивание комплексного числа
 * @param aRval Второе число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator=(const Complex& aRval)
{
    re_ = aRval.re_;
    im_ = aRval.im_;
    return *this;
}

/**
 * @brief Присваивание double (мнимая часть = 0)
 * @param aRval Число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator=(const double& aRval)
{
    re_ = aRval;
    im_ = 0.0;
    return *this;
}

/**
 * @brief Ввод комплексного числа из потока
 * @param stream Поток ввода
 * @param a Комплексное число
 * @return Ссылка на поток
 */
std::istream& operator>>(std::istream& stream, Complex& a)
{
    std::string tmp;
    stream >> a.re_ >> a.im_ >> tmp;
    return stream;
}

/**
 * @brief Вывод комплексного числа в поток
 * @param stream Поток вывода
 * @param a Комплексное число
 * @return Ссылка на поток
 */
std::ostream& operator<<(std::ostream& stream, const Complex& a)
{
    stream << a.re_;
    if (!(a.im_ < 0))
    {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

/**
 * @brief Сложение double и Complex
 * @param aLval Левое слагаемое
 * @param aRval Правое слагаемое
 * @return Сумма
 */
Complex operator+(const double& aLval, const Complex& aRval)
{
    Complex Result;
    Result.re_ = aLval + aRval.re_;
    Result.im_ = aRval.im_;
    return Result;
}

/**
 * @brief Вычитание Complex из double
 * @param aLval Уменьшаемое
 * @param aRval Вычитаемое
 * @return Разность
 */
Complex operator-(const double& aLval, const Complex& aRval)
{
    Complex Result;
    Result.re_ = aLval - aRval.re_;
    Result.im_ = -aRval.im_;
    return Result;
}

/**
 * @brief Умножение double на Complex
 * @param aLval Множитель
 * @param a Комплексное число
 * @return Произведение
 */
Complex operator*(const double& aLval, const Complex& a)
{
    Complex r;
    r.re_ = aLval * a.re_;
    r.im_ = aLval * a.im_;
    return r;
}

// test3