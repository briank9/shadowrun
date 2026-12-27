// Shapes with further lists of triangles for larger distances, all for the same corner points. The name of the class comes
// from the exe, the other names are ours.
#pragma once

#include "DirectXBuffers.h"
#include "ElementalIndexedPrimitive.h"

namespace Elemental
{
class ProgressiveIndexedPrimitive : public IndexedPrimitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ProgressiveIndexedPrimitive(ClassData* classData);
    virtual ~ProgressiveIndexedPrimitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int GetMemory(int* numVertices, int* numIndices);
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int pass);   // 0x005750d0

    static NodeClassData* s_class;                                     // 0x01279ba0

    // Squares of distances.
    struct Range
    {
        Range() : m_near(0.0f), m_far(0.0f) {}

        float m_near;                                                  // +0x00
        float m_far;                                                   // +0x04
    };
    struct Level
    {
        // INLINE: 00574cd0 ??0Level@ProgressiveIndexedPrimitive@Elemental@@QAE@XZ
        Level() {}
        // INLINE: 00574dd0 ??4Level@ProgressiveIndexedPrimitive@Elemental@@QAEAAU012@ABU012@@Z
        Level& operator=(const Level& other)
        {
            m_range.m_near = other.m_range.m_near;
            m_range.m_far = other.m_range.m_far;
            m_type = other.m_type;
            m_indexBuffer = other.m_indexBuffer;
            m_firstIndex = other.m_firstIndex;
            m_numIndicesInBuffer = other.m_numIndicesInBuffer;
            m_firstVertex = other.m_firstVertex;
            m_numVertices = other.m_numVertices;
            m_numIndices = other.m_numIndices;
            return *this;
        }

        Range              m_range;                                    // +0x00
        PrimitiveType      m_type;                                     // +0x08
        DirectX::StaticIB* m_indexBuffer;                              // +0x0c
        unsigned short     m_firstIndex;                               // +0x10
        unsigned short     m_numIndicesInBuffer;                       // +0x12
        unsigned short     m_firstVertex;                              // +0x14
        unsigned short     m_numVertices;                              // +0x16
        unsigned short     m_numIndices;                               // +0x18
    };

private:
    Range        m_range;                                              // +0x120  for the list of the base class
    Array<Level> m_levels;                                             // +0x128
};
}
// INLINE: 00574c90 ??A?$Array@ULevel@ProgressiveIndexedPrimitive@Elemental@@@@QAEAAULevel@ProgressiveIndexedPrimitive@Elemental@@H@Z
// INLINE: 00574cb0 ?GetSize@?$Array@ULevel@ProgressiveIndexedPrimitive@Elemental@@@@QBEHXZ
// INLINE: 00574da0 ??0?$Array@ULevel@ProgressiveIndexedPrimitive@Elemental@@@@QAE@XZ
// INLINE: 00574db0 ??1?$Array@ULevel@ProgressiveIndexedPrimitive@Elemental@@@@QAE@XZ
// INLINE: 00575440 ?Resize@?$Array@ULevel@ProgressiveIndexedPrimitive@Elemental@@@@QAEXH@Z
// INSTANTIATE: template class Array<Elemental::ProgressiveIndexedPrimitive::Level>;
