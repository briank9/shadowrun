// All decals of one kind, drawn together. The name of the class comes from the exe, those of the functions are ours.
#pragma once

#include "Array.h"
#include "HeapArray.h"
#include "ElementalPrimitive.h"
#include "HeapAllocator.h"
#include "Thread.h"
#include <vector>

extern HeapReference g_decalHeapReference;                             // 0x01278cc8  the name says who uses it so far

namespace Adept
{
// Not a Vec3: the lists make copies of it as plain data, but assign it number by number. Like gaia::ColoredPoint::Place.
struct DecalPoint
{
    DecalPoint() {}
    DecalPoint(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    DecalPoint& operator=(const DecalPoint& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    DecalPoint& operator=(const Vec3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    const float& operator[](int axis) const { return (&x)[axis]; }
    __forceinline float operator()(int axis) const { return (&x)[axis]; }
    // Between two points, t = 0: a, t = 1: b.
    __forceinline void SetMix(const DecalPoint& a, const DecalPoint& b, float t)
    {
        float rest = g_one - t;
        float by = b.y, bz = b.z;
        x = a.x * rest + b.x * t;
        y = a[1] * rest + by * t;
        z = a[2] * rest + bz * t;
    }

    float x, y, z;
};

// A corner of a triangle, as the graphics card takes it.
struct DecalVertex
{
    // Copied number by number, which Vec2 is not.
    struct TexturePlace
    {
        TexturePlace& operator=(const TexturePlace& other)
        {
            x = other.x;
            y = other.y;
            return *this;
        }

        float x, y;
    };

    DecalPoint m_place;                                                  // +0x00
    DecalPoint m_normal;                                                 // +0x0c
    DecalPoint m_tangent;                                                // +0x18
    unsigned m_color;                                                  // +0x24
    TexturePlace m_texturePlace;                                       // +0x28
};

// The C++ library's list with two numbers behind it, which only the constructor sets.
template <class T>
class DecalList : public std::vector<T, HeapAllocator<T> >
{
public:
    DecalList() : m_unknown10(0), m_unknown14(0) {}

    // All three stand in DecalListCode.h.
    unsigned GetCount() const;                                         // 0x005057f0
    void SetSize(unsigned count);
    void Append(const T& value);

private:
    int m_unknown10;                                                   // +0x10
    int m_unknown14;                                                   // +0x14
};

class DecalSet : public Elemental::Primitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x00511280

    DecalSet(ClassData* classData);                                    // 0x00511110
    virtual ~DecalSet();                                               // 0x005111e0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005101d0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005101e0
    virtual float Vf0E();                                              // 0x005111c0
    virtual int GetMemory(int* numVertices, int* numIndices);          // 0x005101f0
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x00510690
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);   // 0x00510f10
    virtual void AddShapeStatistics(Elemental::ShapeStatistics* statistics);   // 0x00510200

    const ResourceId& GetDecalId() const { return m_decalId; }
    void SetMaxVertices(int count);                                    // 0x00510a20
    void SetDecal(const ResourceId& id, Elemental::ShaderBall* shaderBall);   // 0x00510c10
    // Takes the place of the oldest decals when there is no room.
    void AddVertices(const DecalList<DecalVertex>& vertices, void* unknown);   // 0x00510780
    void RemoveAll();                                                  // 0x00510e20

    static NodeClassData* s_class;                                     // 0x01279314

private:
    void ClearVertex(int i);                                           // 0x00510540

    HeapArray<DecalVertex, g_decalHeapReference> m_vertices;           // +0xe0
    int                m_maxVertices;                                  // +0xe8
    int                m_maxTriangles;                                 // +0xec  in one drawing step
    int                m_nextDecal;                                    // +0xf0  number of the next decal, never 0
    int                m_unknownF4;                                    // +0xf4
    ResourceId         m_decalId;                                      // +0xf8  the file of the settings
    int                m_nextVertex;                                   // +0x100
    Array<int>         m_decals;                                       // +0x104  for each vertex the number of its decal, 0: free
    Generic::Lock      m_lock;                                         // +0x10c
};
}
