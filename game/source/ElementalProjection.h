// What a camera with these values sees, as a space and as a matrix. The exe has copies of these functions among those of the camera, but
// nobody calls them. All names are ours.
#pragma once

#include <math.h>
#include "ElementalCamera.h"
#include "ElementalConfig.h"

extern "C" Matrix4x4* __stdcall D3DXMatrixPerspectiveLH(Matrix4x4* out, float width, float height, float nearDistance, float farDistance);   // 0x00a3c018

extern const float g_smallestAngle;                                    // 0x00f1e408  0.0001

namespace Elemental
{
// The angle goes from the left to the right side.
// INLINE: 0053d610 ?SetPerspective@Elemental@@YAXAAVViewVolume@1@MMABMM@Z
inline void SetPerspective(ViewVolume& volume, float nearDistance, float farDistance, const float& angle, float aspect)
{
    float slope = (float)tan((float)(angle * 0.5));
    float width = slope * nearDistance;
    volume.Set(width, width / aspect, nearDistance, farDistance);
}
// With the usual distances.
// INLINE: 0053d680 ?SetPerspective@Elemental@@YAXAAVViewVolume@1@ABMM@Z
inline void SetPerspective(ViewVolume& volume, const float& angle, float aspect)
{
    const ElementalConfig* config = GetConfig();
    SetPerspective(volume, config->m_nearDistance, config->m_farDistance, angle, aspect);
}
// Just large enough for a ball at the given distance. Does nothing when the viewer is inside.
// INLINE: 0053d6b0 ?SetPerspectiveAroundBall@Elemental@@YAXAAVViewVolume@1@ABUVec4@@M@Z
inline void SetPerspectiveAroundBall(ViewVolume& volume, const Vec4& ball, float distance)
{
    float radius = ball.w;
    if (radius > distance + g_epsilon)
        return;
    float angle = asin(radius / distance) * 2.0f;
    SetPerspective(volume, distance - ball.w, ball.w + distance, angle, 1.0f);
}

// The same three for a matrix.
// INLINE: 0053d750 ?SetPerspective@Elemental@@YAXAAUMatrix4x4@@MMABMM@Z
inline void SetPerspective(Matrix4x4& matrix, float nearDistance, float farDistance, const float& angle, float aspect)
{
    float slope = (float)tan((float)(angle * 0.5));
    float width = slope * nearDistance;
    float height = width / aspect;
    D3DXMatrixPerspectiveLH(&matrix, width * 2.0f, height * 2.0f, nearDistance, farDistance);
}
// INLINE: 0053d7d0 ?SetPerspective@Elemental@@YAXAAUMatrix4x4@@ABMM@Z
inline void SetPerspective(Matrix4x4& matrix, const float& angle, float aspect)
{
    const ElementalConfig* config = GetConfig();
    SetPerspective(matrix, config->m_nearDistance, config->m_farDistance, angle, aspect);
}
// INLINE: 0053d800 ?SetPerspectiveAroundBall@Elemental@@YAXAAUMatrix4x4@@ABUVec4@@M@Z
inline void SetPerspectiveAroundBall(Matrix4x4& matrix, const Vec4& ball, float distance)
{
    float radius = ball.w;
    if (radius > distance + g_epsilon)
        return;
    float angle = asin(radius / distance) * 2.0f;
    SetPerspective(matrix, distance - ball.w, ball.w + distance, angle, 1.0f);
}
}
// INSTANTIATE: void (*g_useSetPerspective1)(Elemental::ViewVolume&, const float&, float) = &Elemental::SetPerspective;
// INSTANTIATE: void (*g_useSetPerspective2)(Elemental::ViewVolume&, const Vec4&, float) = &Elemental::SetPerspectiveAroundBall;
// INSTANTIATE: void (*g_useSetPerspective3)(Matrix4x4&, const float&, float) = &Elemental::SetPerspective;
// INSTANTIATE: void (*g_useSetPerspective4)(Matrix4x4&, const Vec4&, float) = &Elemental::SetPerspectiveAroundBall;
