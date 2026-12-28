// The handle of an object.
#pragma once

#include "ObjectHandle.h"

class Node;

// The number that stands for an object: the upper half counts how often the entries of its pool were used, the lower half holds
// the pool and the place in it. The last pool has 15 bits for the place, the others 13. The names are ours.
class NodeHandle
{
public:
    enum { kLastSerial = 0xfff1, kNoSerial = 0xfff2 };

    // Returns the new value.
    unsigned Set(unsigned short serial, int pool, unsigned short place);   // 0x0048e3e0
    // The object at a place, or 0. The handle becomes the one of the object.
    Node* SetFromPlace(int pool, unsigned short place);                // 0x0048e500
    Node* SetFromIndex(unsigned short index);                          // 0x0048e550  the place in the whole table
    Node* Find() const;                                                // 0x0048e480  0 when the object is gone

    void GetPlace(int* pool, unsigned short* place) const
    {
        HandleIndex index;
        index.m_value = (unsigned short)m_value;
        index.GetPlace(pool, place);
    }
    unsigned GetValue() const { return m_value; }
    unsigned short GetIndex() const { return (unsigned short)m_value; }   // the lower half
    // INLINE: 0046da10 ?GetSerial@NodeHandle@@QBEGXZ
    unsigned short GetSerial() const { return m_value >> 16; }

private:
    unsigned m_value;
};

