// An enum that takes no more room than it needs. The INLINE lines stand in the header of each enum.
#pragma once

#include "Havok/hkBool.h"

template <class E, class Storage = signed char>
class hkEnum
{
public:
    hkEnum() {}
    void operator=(E value) { m_value = (Storage)value; }
    operator E() const { return (E)m_value; }
    hkBool operator==(E value) const { return m_value == (Storage)value; }

private:
    Storage m_value;
};
