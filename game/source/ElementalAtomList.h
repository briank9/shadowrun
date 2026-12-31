// Several shapes that are drawn together. The name of the class comes from the exe.
#pragma once

#include "Array.h"
#include "ElementalAtom.h"

template <class T> class ObjectList;
namespace sr
{
class SimpleMesh;
class srAggregateDebrisPrimitive;
class srAggregateShape;
class srAggregateStaticPrimitive;
}
namespace Elemental { class Element; }
namespace sr { void MergeMeshLists(ObjectList<SimpleMesh>* meshes, ObjectList<Elemental::Element>* elements, ObjectList<srAggregateShape>* merged, int sector); }

namespace Elemental
{
class AtomList : public Atom
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AtomList(ClassData* classData);
    virtual ~AtomList();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    // The rest does the same with each of the shapes.
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005720a0
    virtual float Vf0E();                                              // 0x00572150
    virtual int GetMemory(int* numVertices, int* numIndices);          // 0x005721e0
    virtual int CollectTextures(TextureList* textures);                // 0x00572260
    virtual void AddStatistics(DrawStatistics* statistics);            // 0x005722e0
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);      // 0x00572350
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);

    int GetNumAtoms() const { return m_atoms.GetSize(); }
    const NodeReference<Atom>& GetAtom(int number) const { return m_atoms[number]; }

    static NodeClassData* s_class;                                     // 0x01279b90

private:
    friend class sr::srAggregateDebrisPrimitive;
    friend class sr::srAggregateStaticPrimitive;
    friend void sr::MergeMeshLists(ObjectList<sr::SimpleMesh>*, ObjectList<Element>*, ObjectList<sr::srAggregateShape>*, int);

    Array<NodeReference<Atom> > m_atoms;                               // +0x70
};
}
