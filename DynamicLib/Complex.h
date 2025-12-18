#pragma once

#ifdef DYNAMICLIB_EXPORTS
#define COMPLEX_API __declspec(dllexport)
#else
#define COMPLEX_API __declspec(dllimport)
#endif

#include "../StaticLib/MathLib.h"

namespace MathLib {
    /**
     * @brief Класс для работы с комплексными числами
     */
    class COMPLEX_API Complex {
    private:
        double real, imag;
    public:
        /**
         * @brief Конструктор
         * @param r Вещественная часть
         * @param i Мнимая часть
         */
        Complex(double r = 0, double i = 0);
        
        /**
         * @brief Метод сложения
         * @param other Другое комплексное число
         * @return Новый объект Complex
         */
        Complex add(const Complex& other) const;
        
        /**
         * @brief Метод вычитания
         * @param other Другое комплексное число
         * @return Новый объект Complex
         */
        Complex sub(const Complex& other) const;
        
        /**
         * @brief Вывод числа в консоль
         */
        void print() const;
    };
}

