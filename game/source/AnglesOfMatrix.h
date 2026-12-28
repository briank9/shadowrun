// The angles of a rotation. The function belongs into Angles; it stands here so that GameMath.h stays as it is.
#pragma once

#include "GameMath.h"

struct AnglesOfMatrix : Angles
{
    Angles& SetFromMatrix(const Matrix4x3& matrix);                    // 0x005cd520
};
