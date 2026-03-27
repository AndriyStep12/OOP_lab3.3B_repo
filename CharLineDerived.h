#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include "CharLineBase.h"
#include <string>

class CharLineDerived : public CharLineBase {
public:
    CharLineDerived();
    CharLineDerived(const char* str);
    CharLineDerived(const CharLineDerived& other);

    CharLineDerived(const CharLineBase& base);

    void Init(const char* str);
    void Read();
    void Display() const;
    std::string toString() const;
};

CharLineDerived makeCharLine(const char* str);