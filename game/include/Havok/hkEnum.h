// An enum that takes one byte. The INLINE lines stand in the header of each enum.
#pragma once

#include "Havok/hkBool.h"

template <class E>
class hkEnum
{
public:
    void operator=(E value) { m_value = (signed char)value; }
    operator E() const { return (E)m_value; }
    hkBool operator==(E value) const { return m_value == (signed char)value; }

private:
    signed char m_value;
};
