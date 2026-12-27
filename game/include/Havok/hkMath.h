// Vectors, rotations, matrices and boxes of Havok. All of them are made of rows of four floats.
#pragma once

class hkVector4
{
public:
    // INLINE: 00609b60 ??4hkVector4@@QAEXABV0@@Z
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    // INLINE: 00609b30 ??RhkVector4@@QAEAAMH@Z
    float& operator()(int i) { return (&x)[i]; }
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }

    float x, y, z, w;
};

class hkQuaternion
{
public:
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }

    float x, y, z, w;
};

class hkMatrix3
{
public:
    // INLINE: 00609b40 ??RhkMatrix3@@QAEAAMHH@Z
    float& operator()(int row, int column) { return m_columns[column](row); }
    // INLINE: 00609be0 ?SetColumns@hkMatrix3@@QAEXABVhkVector4@@00@Z
    void SetColumns(const hkVector4& a, const hkVector4& b, const hkVector4& c)
    {
        m_columns[0] = a;
        m_columns[1] = b;
        m_columns[2] = c;
    }

    hkVector4 m_columns[3];
};

// Place and rotation.
class hkTransform
{
public:
    hkMatrix3 m_rotation;                                              // +0x00
    hkVector4 m_translation;                                           // +0x30
};

// Place, rotation and scale.
class hkQsTransform
{
public:
    // INLINE: 00609bc0 ?GetTranslation@hkQsTransform@@QBEABVhkVector4@@XZ
    const hkVector4& GetTranslation() const { return m_translation; }
    // INLINE: 00609bd0 ?GetRotation@hkQsTransform@@QBEABVhkQuaternion@@XZ
    const hkQuaternion& GetRotation() const { return m_rotation; }

    hkVector4    m_translation;                                        // +0x00
    hkQuaternion m_rotation;                                           // +0x10
    hkVector4    m_scale;                                              // +0x20
};

// A box along the axes.
class hkAabb
{
public:
    hkVector4 m_min;                                                   // +0x00
    hkVector4 m_max;                                                   // +0x10
};
