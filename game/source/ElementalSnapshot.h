// What a camera sees at one moment: the drawing steps of a frame and the values that the shaders get. Only what the
// files here use. Snapshot, DrawCommand and DrawBucket are names of the exe, the others are ours.
#pragma once

#include "Array.h"
#include "Vec4.h"

namespace Elemental
{
class Atom;
class Element;
class ShaderBall;
class Snapshot;
enum PrimitiveType { kTriangleList = 4 };

// The plane of all points with x * normal.x + y * normal.y + z * normal.z + distance = 0.
struct __declspec(align(16)) Plane
{
    float GetDistance(const Vec3& point) const
    {
        return m_normal.y * point.y + m_normal.x * point.x + m_normal.z * point.z + m_distance;
    }

    // The matrix is the inverse of the one for points.
    Plane Transformed(const Matrix4x3& inverse) const
    {
        const float* m = inverse[0];
        Plane out;
        out.m_normal.x = m_normal.x * m[0] + m_normal.y * m[3] + m_normal.z * m[6];
        out.m_normal.y = m_normal.x * m[1] + m_normal.y * m[4] + m_normal.z * m[7];
        out.m_normal.z = m_normal.x * m[2] + m_normal.y * m[5] + m_normal.z * m[8];
        out.m_distance = m_distance - m[9] * out.m_normal.x - m[10] * out.m_normal.y - m[11] * out.m_normal.z;
        return out;
    }

    Vec3  m_normal;
    float m_distance;
};

inline void TransformPoint(Vec3& out, const Vec4& point, const Matrix4x3& matrix)
{
    out.x = matrix[1][0] * point.y + matrix[0][0] * point.x + matrix[2][0] * point.z + matrix[3][0];
    out.y = matrix[1][1] * point.y + matrix[0][1] * point.x + matrix[2][1] * point.z + matrix[3][1];
    out.z = matrix[1][2] * point.y + matrix[0][2] * point.x + matrix[2][2] * point.z + matrix[3][2];
}

const Matrix4x3& GetIdentityMatrix();                                  // 0x005451f0

// One value that a shader gets.
class Parameter
{
public:
    // Where the value stands. There is a copy for each type.
    void GetAddress(Snapshot* snapshot, Matrix4x3** out);              // 0x0057f620
    void GetAddress(Snapshot* snapshot, float** out);                  // 0x0057f6a0
};

// The numbers of the values. Only those that the files here use.
enum ParameterNumber
{
    kUnknown0D          = 0x0d,
    kBoneMatrices       = 0x12,
    kTextureSizes       = 0x2e,
    kBlendShapeWeights  = 0x34,
    kMix                = 0x3f
};

// A group of values for the shaders. A group inside another one only holds what is different.
class ParameterScope
{
public:
    ParameterScope* EnsureSorted(Snapshot* snapshot);                  // 0x00554150
    // False when there is no room.
    bool AddPlace(Snapshot* snapshot, const Matrix4x3& place, int unknown);   // 0x005530a0
    // The value may stand in an outer group. 0: there is none.
    Parameter* Find(Snapshot* snapshot, int number);                   // 0x00553f30
    void AddFloat(Snapshot* snapshot, int number, float value);        // 0x00552a50
    void AddVector4(Snapshot* snapshot, int number, const Vec4& value);   // 0x005525d0
    // count < 0: all of them. 0 when there is no room.
    int AddVectors(Snapshot* snapshot, int number, Array<Vec4>* values, int count);   // 0x00553fc0
    // Gives out the place where the matrices are to be written. 0 when there is no room.
    int AddBoneMatrices(Snapshot* snapshot, int unknown, Matrix4x3** out, int count);   // 0x00551260
    Matrix4x3* GetPlaceSeenFromCamera(Matrix4x3* out, Snapshot* snapshot);   // 0x00554370
    const Matrix4x3* GetWorldPlace(Snapshot* snapshot);                // 0x00554220
    bool HasLights() const { return m_lights != 0; }
    // The name is a guess.
    bool IsLit(const Bounds* bounds);                                  // 0x005518f0

private:
    int   m_unknown00[8];                                              // +0x00
    void* m_lights;                                                    // +0x20  a guess. -1: all of them
    int   m_unknown24[5];                                              // +0x24
};

// Two settings of the graphics that are not understood.
extern int g_setting0110128c;
extern int g_setting01101278;

// The shaders that were chosen for a drawing step. The name is a guess.
struct Technique
{
    // INLINE: 00576390 ?DrawsDepth@Technique@Elemental@@QBE_NXZ
    bool DrawsDepth() const { return m_drawsDepth; }
    // INLINE: 005763a0 ?CastsShadowNow@Technique@Elemental@@QBE_NXZ
    bool CastsShadowNow() const { return m_castsShadow && !g_setting0110128c && g_setting01101278; }
    // Itself or a simpler one, depending on the distance.
    Technique* ChooseSimpler(Snapshot* snapshot, ParameterScope* scope);   // 0x00560770

    struct Pass
    {
        int m_bucket;                                                  // +0x00  0: is drawn at once
        int m_unknown04[7];                                            // +0x04
    };

    int         m_unknown00[7];                                        // +0x00
    float       m_mix;                                                 // +0x1c
    bool        m_unknown20;                                           // +0x20
    bool        m_isMix;                                               // +0x21  of two shaders
    int         m_unknown24;                                           // +0x24
    bool        m_drawsDepth;                                          // +0x28  this name and the next are guesses
    bool        m_castsShadow;                                         // +0x29
    Array<Pass> m_passes;                                              // +0x2c
};

// One step of drawing: a shape with everything that it needs.
class DrawCommand : public ParameterScope
{
public:
    Atom*       m_atom;                                                // +0x38
    ShaderBall* m_shaderBall;                                          // +0x3c
    Technique*  m_technique;                                           // +0x40
};

class DrawBucket
{
public:
    virtual ~DrawBucket();

    void Add(DrawCommand* command);                                    // 0x0057e460
};

class Snapshot
{
public:
    virtual ~Snapshot();                                               // the vtable is at 0x00f2862c

    void DrawIfVisible(Element* element, ParameterScope* scope);       // 0x00555780
    ParameterScope* NewScope(ParameterScope* outer);                   // 0x005583f0
    // 0 when there is no room.
    DrawCommand* NewDrawCommand(ParameterScope* scope, Atom* atom, ShaderBall* shaderBall, Technique* technique);   // 0x0055c7c0
    // Two steps without a material: one for the depth, one for the shadows. The names are guesses.
    void AddDepthCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, unsigned short firstVertex,
                         unsigned short numVertices, unsigned short firstIndex, unsigned short numIndices, unsigned char vertexSize);    // 0x0055cb30
    void AddShadowCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, unsigned short firstVertex,
                          unsigned short numVertices, unsigned short firstIndex, unsigned short numIndices, unsigned char vertexSize);   // 0x0055cb90
    // The outer one when the element cannot be seen and onlyIfVisible is set.
    ParameterScope* OpenScope(ParameterScope* outer, Element* element, bool onlyIfVisible);   // 0x00558570

    int            m_unknown10[7];                                     // +0x10  cl leaves room in front because of the matrix
    const Element* m_insideElement;                                    // +0x2c  is completely in view, and so are its children
    int            m_unknown30[12];                                    // +0x30
    Matrix4x3      m_view;                                             // +0x60  from the world to the camera
    char           m_unknown90[0x100];                                 // +0x90
    Plane          m_planes[5];                                        // +0x190  what lies in front of one of them is out of view
    char           m_unknown1E0[0x48];                                 // +0x1e0
    float          m_zoom;                                             // +0x228
    char           m_unknown22C[0xb4];                                 // +0x22c
    Array<DrawBucket*> m_buckets;                                      // +0x2e0
};
}
// INLINE: 00564c10 ??A?$Array@UPass@Technique@Elemental@@@@QAEAAUPass@Technique@Elemental@@H@Z
// INLINE: 00564c20 ?GetSize@?$Array@UPass@Technique@Elemental@@@@QBEHXZ
// INSTANTIATE: template class Array<Elemental::Technique::Pass>;
