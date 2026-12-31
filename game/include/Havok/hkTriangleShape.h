// One triangle.
#pragma once

#include "Havok/hkCollidable.h"
#include "Havok/hkMath.h"

class hkTriangleShape : public hkShape
{
public:
    enum { kType = 5 };

    const hkVector4* GetVertices() const { return m_vertices; }

private:
    char      m_unknown10[0x10];                                       // +0x10
    hkVector4 m_vertices[3];                                           // +0x20
};
