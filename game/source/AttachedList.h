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
    struct Range;
    // For going through the list and taking things out on the way.
    struct Walk;
    void Erase(Walk& walk);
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

struct AttachedList::Range
{
    Range() : m_next(0), m_end(0) {}
    Range(const Range& other) : m_list(other.m_list), m_next(other.m_next), m_end(other.m_end) {}
    // INLINE: 008df680 ??0Range@AttachedList@sr@@QAE@PBV12@@Z
    explicit Range(const AttachedList* list) : m_next(0), m_end(0)
    {
        m_list = list;
        m_next = list->_Myfirst;
        m_end = list->_Mylast;
    }
    // INLINE: 008db9c0 ?IsAtEnd@Range@AttachedList@sr@@QBE_NXZ
    bool IsAtEnd() const { return m_next == m_end; }
    // INLINE: 008df550 ??ERange@AttachedList@sr@@QAEAAU012@XZ
    Range& operator++()
    {
        ++m_next;
        return *this;
    }
    // INLINE: 008df560 ?GetPlace@Range@AttachedList@sr@@QBEPBQAVAimConstraint@@XZ
    const_pointer GetPlace() const { return m_next; }

    const AttachedList* m_list;                                       // +0x00
    const_pointer       m_next;                                       // +0x04
    const_pointer       m_end;                                       // +0x08
};

struct AttachedList::Walk
{
    // INLINE: 008e29d0 ??0Walk@AttachedList@sr@@QAE@PAV12@@Z
    explicit Walk(AttachedList* list) : m_next(0)
    {
        m_list = list;
        m_next = list->_Myfirst;
    }
    // INLINE: 008e29f0 ?IsAtEnd@Walk@AttachedList@sr@@QBE_NXZ
    bool IsAtEnd() const { return m_next == m_list->_Mylast; }
    // INLINE: 008df5b0 ??EWalk@AttachedList@sr@@QAEAAU012@XZ
    Walk& operator++()
    {
        ++m_next;
        return *this;
    }
    // INLINE: 008df5c0 ?GetPlace@Walk@AttachedList@sr@@QBEPAPAVAimConstraint@@XZ
    pointer GetPlace() const { return m_next; }
    // Takes out the one that it stands at and goes on to the next one.
    // INLINE: 008e39e0 ?Erase@Walk@AttachedList@sr@@QAEXXZ
    void Erase() { m_next = &*m_list->erase(iterator(m_next)); }

    AttachedList* m_list;                                       // +0x00
    pointer       m_next;                                       // +0x04
};

// Takes the entry out where the walk stands; the walk then stands at the next one.
// INLINE: 008e4090 ?Erase@AttachedList@sr@@QAEXAAUWalk@12@@Z
inline void AttachedList::Erase(Walk& walk) { walk.Erase(); }
}
