// The newest vectors in a ring, as SampleHistory in Track.h does it for numbers. The name is ours.
#pragma once

#include "Array.h"
#include "GameMath.h"

class VectorHistory
{
public:
    // Starts as if the value had always been the same.
    VectorHistory(int count, Vec3 value) : m_values(value, count), m_unknown08(value, count), m_next(0) {}
    ~VectorHistory() {}

private:
    Array<Vec3> m_values;                                              // +0x00
    Array<Vec3> m_unknown08;                                           // +0x08  as long as the first one
    int         m_next;                                                // +0x10
};
