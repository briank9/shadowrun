// A shape in the world. The name of the class comes from the exe.
#pragma once

#include "ElementalAtom.h"
#include "ElementalElement.h"

namespace Elemental
{
class Instance : public Child
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Instance(ClassData* classData);                                    // 0x005701c0
    virtual ~Instance();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005702b0
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Do nothing: a shape has no children.
    virtual void AddChild(Child* child);
    virtual void RemoveChild(Child* child);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);   // 0x00570120

    static NodeClassData* s_class;                                     // 0x01279b7c

protected:
    NodeReference<Atom> m_atom;                                        // +0x150
};
}
