// The uppermost elements of a scene. The name of the class comes from the exe.
#pragma once

#include "Array.h"
#include "ElementalElement.h"

namespace Elemental
{
// Like List, but it draws each element with a group of shader values of its own.
class Root : public Element
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Root(ClassData* classData);
    virtual ~Root();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void AddChild(Child* child);                               // into the first free place
    virtual void RemoveChild(Child* child);
    virtual void UpdatePlaces(unsigned what);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);
    virtual bool Vf1E();
    virtual void Resize(unsigned short size);
    virtual int GetSize();

    // INLINE: 00543700 ?GetEntry@Root@Elemental@@QAEAAV?$ObjectHandle@VChild@Elemental@@@@G@Z
    ObjectHandle<Child>& GetEntry(unsigned short i) { return m_children[i]; }

    static NodeClassData* s_class;                                     // 0x012799b8

private:
    Array<ObjectHandle<Child> > m_children;                            // +0xc0
};
}
