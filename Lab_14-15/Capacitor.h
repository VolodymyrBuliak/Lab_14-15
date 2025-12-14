#ifndef CAPACITOR_H
#define CAPACITOR_H

#include <string>
#include <iostream>

struct Capacitor {
    double capacity;
    double maxVoltage;
    std::string material;

    Capacitor() : capacity(0), maxVoltage(0), material("") {}

    Capacitor(double c, double v, std::string m) 
        : capacity(c), maxVoltage(v), material(m) {}

    bool operator==(const Capacitor& other) const {
        return (capacity == other.capacity && 
                maxVoltage == other.maxVoltage && 
                material == other.material);
    }

    friend std::ostream& operator<<(std::ostream& os, const Capacitor& cap) {
        os << "[Ємність: " << cap.capacity << " мкФ, Напруга: " 
           << cap.maxVoltage << " В, Матеріал: " << cap.material << "]";
        return os;
    }

    friend std::istream& operator>>(std::istream& is, Capacitor& cap) {
        std::cout << "Введіть ємність (мкФ): ";
        is >> cap.capacity;
        std::cout << "Введіть макс. напругу (В): ";
        is >> cap.maxVoltage;
        std::cout << "Введіть матеріал: ";
        is >> cap.material;
        return is;
    }
};

#endif