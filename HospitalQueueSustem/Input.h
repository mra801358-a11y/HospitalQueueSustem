#ifndef INPUT_H
#define INPUT_H
#include <iostream>
#include <string>

// يقرأ رقم صحيح بين mn و mx، ويعيد السؤال لو الإدخال غلط (حروف / فاضي / خارج النطاق)
inline int readInt(const std::string& prompt, int mn, int mx) {
    while (true) {
        std::cout << prompt;
        std::string s;
        std::getline(std::cin, s);
        if (!std::cin) { std::cin.clear(); }
        bool ok = !s.empty() && s.length() <= 9;
        int v = 0;
        for (size_t i = 0; ok && i < s.length(); i++) {
            if (s[i] < '0' || s[i] > '9') ok = false;
            else v = v * 10 + (s[i] - '0');
        }
        if (ok && v >= mn && v <= mx) return v;
        std::cout << "Invalid input! Enter a number from " << mn << " to " << mx << ".\n";
    }
}

// يقرأ نص غير فاضي
inline std::string readText(const std::string& prompt) {
    while (true) {
        std::cout << prompt;
        std::string s;
        std::getline(std::cin, s);
        if (!std::cin) { std::cin.clear(); }
        if (!s.empty()) return s;
        std::cout << "Invalid input! Text cannot be empty.\n";
    }
}
#endif
