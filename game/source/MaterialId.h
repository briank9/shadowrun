// The number of a surface material, for sounds and effects.
#pragma once

struct MaterialId
{
    MaterialId(const MaterialId& other) : m_value(other.m_value) {}

    unsigned m_value;
};

class hkShape;
MaterialId Havok_GetMaterial(const hkShape* shape, const unsigned* shapeKeys, int depth);   // 0x0062e530
