// Matrices and vectors of a second kind, with the same numbers as those of GameMath.h and Vec4.h. The exe has a second set of the functions
// that hand a value to a shader for them; hardly anything uses it. Probably the types of Direct3D. All names are ours.
#pragma once

struct __declspec(align(16)) ShaderMatrix4x4
{
    ShaderMatrix4x4() {}
    explicit ShaderMatrix4x4(const float* values);                     // 0x004042c0
    // INLINE: 00551840 ??0ShaderMatrix4x4@@QAE@ABU0@@Z
    ShaderMatrix4x4(const ShaderMatrix4x4& other) { *this = other; }
    ShaderMatrix4x4& operator=(const ShaderMatrix4x4& other);          // 0x004027b0

    float* operator[](int row) { return m_rows[row]; }
    const float* operator[](int row) const { return m_rows[row]; }

    float m_rows[4][4];
};

struct ShaderMatrix4x3
{
    ShaderMatrix4x3& operator=(const ShaderMatrix4x3& other)
    {
        m_values[0] = other.m_values[0]; m_values[1] = other.m_values[1]; m_values[2] = other.m_values[2];
        m_values[3] = other.m_values[3]; m_values[4] = other.m_values[4]; m_values[5] = other.m_values[5];
        m_values[6] = other.m_values[6]; m_values[7] = other.m_values[7]; m_values[8] = other.m_values[8];
        m_values[9] = other.m_values[9]; m_values[10] = other.m_values[10]; m_values[11] = other.m_values[11];
        return *this;
    }

    float m_values[12];
};

struct __declspec(align(16)) ShaderVec4
{
    ShaderVec4& operator=(const ShaderVec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }

    float x, y, z, w;
};

struct ShaderVec3
{
    ShaderVec3& operator=(const ShaderVec3& v) { x = v.x; y = v.y; z = v.z; return *this; }

    float x, y, z;
};

struct ShaderVec2
{
    int x, y;                                                          // numbers with a point, copied as whole ones
};

// First a, then b. In a there are no numbers for the fourth column.
struct Matrix4x3;
ShaderMatrix4x4 operator*(const Matrix4x3& a, const ShaderMatrix4x4& b);   // 0x00551f10
