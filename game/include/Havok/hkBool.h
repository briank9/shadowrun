// Havok's one-byte bool.
#pragma once

class hkBool
{
public:
    hkBool() {}
    hkBool& operator=(bool b) { m_bool = b; return *this; }
    bool operator!() const { return m_bool == 0; }
    operator bool() const { return m_bool == 1; }

private:
    unsigned char m_bool;
};
