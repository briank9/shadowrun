// Light from all sides at one place, kept as nine numbers for each color (spherical harmonics). The names are ours.
#pragma once

#include "Vec4.h"

struct SphericalHarmonics
{
    // INLINE: 006fb7e0 ??4SphericalHarmonics@@QAEXABU0@@Z
    void operator=(const SphericalHarmonics& other)
    {
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 9; ++j)
                m_values[i][j] = other.m_values[i][j];
    }

    float m_values[3][9];                                              // +0x00  one row for each color
};

// Black with full opacity, for light that adds nothing.
// INLINE: 006fcda0 ?GetNoLight@@YAABUVec4@@XZ
// INSTANTIATE: const Vec4& (*g_useNoLight)() = &GetNoLight;
inline const Vec4& GetNoLight()
{
    static const Vec4 noLight(0.0f, 0.0f, 0.0f, 1.0f);                 // 0x01942c40
    return noLight;
}

// Turns the numbers into the seven constants that the shaders want. The last argument is a color that is added.
void MakeShaderConstants(Vec4* constants, const SphericalHarmonics& harmonics, const Vec4& color);   // 0x006fd460
// The light that such constants give for one direction. w: how bright that looks to the eye.
Vec4 GetLight(const Vec4* constants, const Vec3& direction);           // 0x006fee80

// For places without data.
extern SphericalHarmonics g_noHarmonics;                               // 0x01957978
