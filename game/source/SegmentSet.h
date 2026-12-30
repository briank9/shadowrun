// The beams that are in the air, such as the traces of bullets: SegmentManager holds one SegmentSet for each way they look.
#pragma once

#include "Array.h"
#include "ElementalElement.h"
#include "ElementalPrimitive.h"
#include "ObjectHandle.h"
#include "Thread.h"

namespace sr
{
class Object;
class Segment;

class SegmentSet : public Elemental::Primitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static SegmentSet* Create(HandlePool pool);

    SegmentSet(ClassData* classData);
    virtual ~SegmentSet();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Vf0E();
    virtual int GetMemory(int* numVertices, int* numIndices);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);
    virtual void AddShapeStatistics(Elemental::ShapeStatistics* statistics);

    void SetShaderBall(const ResourceId& id, Elemental::ShaderBall* shaderBall);
    const ResourceId& GetShaderBallId() const { return m_setId; }
    // Adds a beam in place of the oldest one. An end that belongs to an object moves along with one of its joints.
    void Add(const Segment* segment, const Object* object1, int joint1, const Vec3* end1, const Object* object2, int joint2,
             const Vec3* end2, float duration);

    static NodeClassData* s_class;                                     // 0x01959d28

private:
    enum
    {
        kMaxBeams           = 2500,
        kNumVerticesPerBeam = 6
    };

    // A number of 16 bits.
    struct HalfFloat
    {
        HalfFloat() {}
        HalfFloat(float value);

        unsigned short m_value;
    };

    struct Vertex
    {
        Vertex() {}

        HalfFloat m_end1[3];                                           // +0x00
        HalfFloat m_corner;                                            // +0x06
        HalfFloat m_end2[3];                                           // +0x08
        float     m_startTime;                                         // +0x10
        float     m_endTime;                                           // +0x14
        float     m_unknown18;                                         // +0x18  both from the Segment
        float     m_unknown1C;                                         // +0x1c
    };

    struct Beam
    {
        // INLINE: 008867f0 ??0Beam@SegmentSet@sr@@QAE@XZ
        Beam() {}
        // INLINE: 00886800 ??4Beam@SegmentSet@sr@@QAEAAU012@ABU012@@Z
        Beam& operator=(const Beam& other)
        {
            m_endTime = other.m_endTime;
            m_end2 = other.m_end2;
            m_end1 = other.m_end1;
            m_object1 = other.m_object1;
            m_object2 = other.m_object2;
            m_joint1 = other.m_joint1;
            m_joint2 = other.m_joint2;
            return *this;
        }

        float                m_endTime;                                // +0x00
        Vec3                 m_end2;                                   // +0x04
        Vec3                 m_end1;                                   // +0x10
        ObjectHandle<Object> m_object1;                                // +0x1c
        ObjectHandle<Object> m_object2;                                // +0x20
        int                  m_joint1;                                 // +0x24
        int                  m_joint2;                                 // +0x28
    };

    void Reset();                                                      // 0x00886960, takes away all beams and the material; not in
                                                                       // SegmentSet.cpp yet
    void ClearVertex(int i);
    void ClearBeam(int i);
    void WriteEnd1(int first, int count, const Vec3* end);
    void WriteEnd2(int first, int count, const Vec3* end);
    void WriteVertices(int first, int count, const Vec3* end1, const Vec3* end2, float startTime, float duration, float unknown1C,
                       float unknown18);
    void UpdateBeam(int i, float time);

    ResourceId    m_setId;                                             // +0xe0  of the material
    long          m_next;                                              // +0xe8  where the next beam goes
    int           m_lastUsed;                                          // +0xec  the last beam that still lives
    Array<Vertex> m_vertices;                                          // +0xf0
    Array<Beam>   m_beams;                                             // +0xf8

    static float s_corners[kNumVerticesPerBeam];                       // 0x01104a58
};

class SegmentManager : public Elemental::Element
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static SegmentManager* Create(HandlePool pool);

    SegmentManager(ClassData* classData);
    virtual ~SegmentManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void AddChild(Elemental::Child* child);
    virtual void RemoveChild(Elemental::Child* child);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);

    // segment: the file that says how the beam looks. The rest is as in SegmentSet::Add.
    void Add(const ResourceId& segment, const Object* object1, int joint1, const Vec3* end1, const Object* object2, int joint2,
             const Vec3* end2, float duration);                        // 0x008874a0, not in SegmentManager.cpp yet

    static NodeClassData* s_class;                                     // 0x01959d2c

    void Clear();

private:
    Generic::Lock      m_lock;                                         // +0xc0
    Array<SegmentSet*> m_sets;                                         // +0xdc
};
}
