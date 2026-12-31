// Many things of the map that never move, with the same material, drawn together. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "Requests.h"
#include "SrAggregatePrimitive.h"

namespace Elemental { class AtomList; }

namespace sr
{
class srAggregateStaticPrimitive : public srAggregatePrimitive
{
public:
    static void RegisterClass();                                       // 0x008d7f60
    static void UnregisterClass();                                     // 0x008d6f80
    static void* Create(HandlePool pool);                              // 0x008d7b10

    // INLINE: 008d7a40 ??0srAggregateStaticPrimitive@sr@@QAE@PAVClassData@@@Z
    srAggregateStaticPrimitive(ClassData* classData) : srAggregatePrimitive(classData) {}
    virtual ~srAggregateStaticPrimitive();                             // 0x008d7a80
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008d7010
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008d7040
    virtual float Vf0E();                                              // 0x008d7a70
    virtual int GetMemory(int* numVertices, int* numIndices);          // 0x008d6fb0
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x008d7080
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);   // 0x008d7590
    virtual bool AddParameters(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, Elemental::ParameterScope* outer);   // 0x008d7310
    virtual void AddShapeStatistics(Elemental::ShapeStatistics* statistics);   // 0x008d6fc0
    virtual void Vf19();                                               // 0x008d7b60  sorts the parts, so that equal shapes follow each other

    // Puts a shape, or all shapes of a list, into the group with the same material; makes a new group when there is none yet. That it
    // belongs to this class is a guess. index: the number of the part.
    static void AddAtom(int index, Elemental::AtomList* groups, Elemental::Atom* atom, const Matrix4x3& place, const Vec4& color);   // 0x008d93b0

    static NodeClassData* s_class;                                     // 0x01959f28

private:
    // The second argument is not used; IO::LoadShared knows only functions with one.
    static int OnMaterialLoaded(IO::FinishedRequest* request, int unused);   // 0x008d73e0

    Array<AggregatePart> m_places;                               // +0xf0  one for each entry of m_parts
};
}
