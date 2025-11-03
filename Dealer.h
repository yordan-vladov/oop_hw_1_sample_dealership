#pragma once
#include <string>
#include <vector>
#include <utility>
#include "Car.h"

class Dealer {
    std::string name;
    std::vector<Car> stock;

public:
    Dealer(std::string n) : name(std::move(n)) {}

    void addCar(const Car& c) { stock.push_back(c); }

    double totalValue() const {
        double sum = 0;
        for (const auto& c : stock) sum += c.getPrice();
        return sum;
    }

    std::vector<Car> newerThan(int year) const {
        std::vector<Car> result;
        for (const auto& c : stock)
            if (c.getYear() > year)
                result.push_back(c);
        return result;
    }

    std::string to_string() const {
        return "Dealer: " + name +
               "\nTotal cars: " + std::to_string(stock.size()) +
               "\nInventory value: " + std::to_string(totalValue()) + " лв.";
    }
};
