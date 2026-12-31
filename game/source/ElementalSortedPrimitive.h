// Shapes whose corner points stay in memory and are given to the graphics card at each drawing. The name of the class comes
// from the exe, the other names are ours.
#pragma once

#include "ElementalPrimitive.h"
#include "Stream.h"

namespace Elemental
{
class SortedPrimitive : public Primitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SortedPrimitive(ClassData* classData);
    virtual ~SortedPrimitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 00573160 ?Vf0E@SortedPrimitive@Elemental@@UAEMXZ
    virtual float Vf0E() { return m_unknownC8; }
    // INLINE: 00573170 ?GetMemory@SortedPrimitive@Elemental@@UAEHPAH0@Z
    virtual int GetMemory(int* numVertices, int*)
    {
        // ORIGINAL BUG: counts the size of a corner point, not their number.
        if (numVertices)
            *numVertices += m_vertexSize;
        return m_vertexSize * m_numVertices;
    }
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);
    virtual void AddShapeStatistics(ShapeStatistics* statistics);

    static NodeClassData* s_class;                                     // 0x01279b98

protected:
    Array<char>    m_vertices;                                         // +0xe0
    unsigned short m_numVertices;                                      // +0xe8
    unsigned short m_numIndices;                                       // +0xea
    unsigned char  m_unknownEC;                                        // +0xec
    unsigned char  m_vertexSize;                                       // +0xed
};
}
// INLINE: 005730b0 ?Resize@?$Array@D@@QAEXH@Z
// INLINE: 00573020 ??0?$Array@D@@QAE@XZ
// INLINE: 00573030 ??1?$Array@D@@QAE@XZ
// INSTANTIATE: template class Array<char>;
