// Havok's one-byte bool.
#pragma once

class hkBool
{
public:
    hkBool() {}
    // INLINE: 00609d00 ??0hkBool@@QAE@_N@Z
    hkBool(bool b) { m_bool = b; }
    hkBool& operator=(bool b) { m_bool = b; return *this; }
    // INLINE: 00609d10 ??8hkBool@@QBE?AV0@_N@Z
    hkBool operator==(bool b) const { return m_bool == (int)b; }
    bool operator!() const { return m_bool == 0; }
    operator bool() const { return m_bool == 1; }

private:
    char m_bool;
};
