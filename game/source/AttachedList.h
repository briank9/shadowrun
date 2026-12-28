// The things that are attached to an object, see AimConstraint. The names are ours.
#pragma once

#include "AimConstraint.h"
#include "HeapAllocator.h"
#include <vector>

namespace sr
{
class AttachedList : public std::vector<AimConstraint*, HeapAllocator<AimConstraint*> >
{
public:
    // What is left to look at.
    struct Range
    {
        Range() : m_next(0), m_end(0) {}
        Range(const Range& other) : m_list(other.m_list), m_next(other.m_next), m_end(other.m_end) {}

        const AttachedList* m_list;                                    // +0x00
        const_pointer       m_next;                                    // +0x04
        const_pointer       m_end;                                     // +0x08
    };
    // push_back, which cl would call here; in the exe it stands in the function that uses it.
    __forceinline void Add(AimConstraint* const& constraint)
    {
        if (size() < capacity())
        {
            pointer last = _Mylast;
            *last = constraint;
            _Mylast = last + 1;
        }
        else
        {
            insert(end(), 1, constraint);
        }
    }
    Range GetRange() const;                                            // 0x008e28a0
};
}
