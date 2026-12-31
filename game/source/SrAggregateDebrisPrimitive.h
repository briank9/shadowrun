// Many pieces of debris with the same material that are drawn together. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "Requests.h"
#include "SrAggregatePrimitive.h"

namespace Elemental { class AtomList; }

namespace sr
{
class srAggregateDebrisPrimitive : public srAggregatePrimitive
{
public:
    static void RegisterClass();                                       // 0x008d6620
    static void UnregisterClass();                                     // 0x008d61c0
    static void* Create(HandlePool pool);                              // 0x008d6350

    // INLINE: 008d62d0 ??0srAggregateDebrisPrimitive@sr@@QAE@PAVClassData@@@Z
    srAggregateDebrisPrimitive(ClassData* classData) : srAggregatePrimitive(classData) {}
    virtual ~srAggregateDebrisPrimitive();                             // 0x008d6320
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008d6770
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008d6280
    virtual float Vf0E();                                              // 0x008d6310
    virtual int GetMemory(int* numVertices, int* numIndices);          // 0x008d61f0
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x008d63a0
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);   // 0x008d6910
    virtual bool AddParameters(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, Elemental::ParameterScope* outer);   // 0x008d6490
    virtual void AddShapeStatistics(Elemental::ShapeStatistics* statistics);   // 0x008d6200
    virtual void Vf19();                                               // 0x008d6c80  sorts the parts, so that equal shapes follow each other

    // Puts a shape, or all shapes of a list, into the group with the same material; makes a new group when there is none yet. That it
    // belongs to this class is a guess. index: the number of the piece.
    static void AddAtom(int index, Elemental::AtomList* groups, Elemental::Atom* atom, const Matrix4x3& place, const Vec4* values, int unused);   // 0x008e8610

    static NodeClassData* s_class;                                     // 0x01959f24

private:
    // The second argument is not used; IO::LoadShared knows only functions with one.
    static int OnMaterialLoaded(IO::FinishedRequest* request, int unused);   // 0x008d6520

    Array<AggregateDebrisPart> m_places;                               // +0xf0  one for each entry of m_parts
};
}
