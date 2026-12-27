// An enum that takes one byte. The INLINE lines stand in the header of each enum.
#pragma once

template <class E>
class hkEnum
{
public:
    void operator=(E value) { m_value = (signed char)value; }

private:
    signed char m_value;
};
