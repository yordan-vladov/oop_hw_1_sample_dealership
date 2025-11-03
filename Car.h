#pragma once
#include <string>
#include <stdexcept>
#include <utility>

class Car {
    std::string brand;
    int year;
    double price;
    static int total;

public:
    Car() : brand("Unknown"), year(2000), price(0.0) { ++total; }

    Car(std::string b, int y, double p)
        : brand(std::move(b)), year(y), price(p) {
        if (p < 0) throw std::invalid_argument("Negative price");
        ++total;
    }

    ~Car() = default;

    const std::string& getBrand() const { return brand; }
    int getYear() const { return year; }
    double getPrice() const { return price; }

    void setPrice(double p) {
        if (p < 0) throw std::invalid_argument("Negative price");
        price = p;
    }

    std::string to_string() const {
        return brand + " (" + std::to_string(year) + ") - " +
               std::to_string(price) + " лв.";
    }

    static int getTotal() { return total; }
};

// Инициализация на статичен член
inline int Car::total = 0;
