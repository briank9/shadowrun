// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptBoneMath.cpp - the name is ours, the exe does not give the original one away.
// Matrices and rotations of joints, and a constructor. The functions are at 0x00513400-0x00514f8f in the exe, among those of
// AdeptRootJointElement.cpp, which calls two of them and does not match when cl sees them.
// CHECKED ELSEWHERE: 00564e90 (it calls the constructor of ShapeStatistics, which cl builds in when it stands in the same file)
#include "ElementalPrimitive.h"
#include "GameMath.h"
#include "Vec4.h"

namespace Adept
{
// Moves a point by a matrix that turns and shifts. The fourth value stays as it is. Nothing calls it.
// FUNCTION: 00514010 ?MovePoint@Adept@@YAPAUVec4@@PAU2@ABU2@ABUMatrix4x3@@@Z
Vec4* MovePoint(Vec4* result, const Vec4& point, const Matrix4x3& matrix)
{
    result->x = point.y * matrix.y.x + point.x * matrix.x.x + point.z * matrix.z.x + matrix.position.x;
    result->y = point.x * matrix.x.y + point.y * matrix.y.y + point.z * matrix.z.y + matrix.position.y;
    result->z = point.x * matrix.x.z + point.y * matrix.y.z + point.z * matrix.z.z + matrix.position.z;
    result->w = point.w;
    return result;
}

// The rotation joined with the one of a matrix. Nothing calls it.
// FUNCTION: 00514e10 ?JoinRotation@Adept@@YAPAUQuaternion@@PAU2@ABU2@ABUMatrix4x3@@@Z
Quaternion* JoinRotation(Quaternion* result, const Quaternion& a, const Matrix4x3& matrix)
{
    Quaternion b(matrix);
    result->x = (float)((double)a.x * b.w + (double)b.x * a.w + (double)b.y * a.z - (double)a.y * b.z);
    result->y = (float)((double)a.y * b.w + (double)b.y * a.w + (double)a.x * b.z - (double)b.x * a.z);
    result->z = (float)((double)b.z * a.w + (double)b.w * a.z + (double)a.y * b.x - (double)a.x * b.y);
    result->w = (float)((double)b.w * a.w - (double)a.x * b.x - (double)a.y * b.y - (double)b.z * a.z);
    return result;
}
}

namespace Elemental
{
// FUNCTION: 00513400 ??0ShapeStatistics@Elemental@@QAE@XZ
ShapeStatistics::ShapeStatistics() : m_numVertices(0), m_numIndices(0), m_vertexSteps(0), m_pixelSteps(0) {}
}

// Reads all twelve numbers before it writes the last two rows, so a matrix can be copied over a part of itself.
// FUNCTION: 00514b80 ?CopyFrom@Matrix4x3@@QAEAAU1@ABU1@@Z
Matrix4x3& Matrix4x3::CopyFrom(const Matrix4x3& matrix) throw()
{
    const int* source = (const int*)&matrix;
    int*       target = (int*)this;
    int        x0 = source[0], x1 = source[1], x2 = source[2], x3 = source[3];
    int        middle[4], last[4];
    for (int i = 0; i < 4; i++)
        middle[i] = source[4 + i];
    for (int i = 0; i < 4; i++)
        last[i] = source[8 + i];
    target[0] = x0;
    target[1] = x1;
    target[2] = x2;
    target[3] = x3;
    for (int i = 0; i < 4; i++)
        target[4 + i] = middle[i];
    for (int i = 0; i < 4; i++)
        target[8 + i] = last[i];
    return *this;
}
