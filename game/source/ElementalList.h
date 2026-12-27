// Elements in fixed places of a table. The name of the class comes from the exe.
#pragma once

#include "Array.h"
#include "ElementalElement.h"

namespace Elemental
{
// The table knows its elements but does not own them.
class List : public Element
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    List(ClassData* classData);
    virtual ~List();                                                   // 0x00570df0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00570cf0
    virtual void AddChild(Child* child);                               // 0x00570f20  into the first free place
    virtual void RemoveChild(Child* child);                            // 0x00570fc0
    virtual void UpdatePlaces(unsigned what);                          // 0x00571070
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);   // 0x00571110
    virtual void Resize(unsigned short size);                          // 0x00571430
    virtual int GetSize();

    // INLINE: 00570cd0 ?GetEntry@List@Elemental@@QAEAAV?$ObjectHandle@VChild@Elemental@@@@G@Z
    ObjectHandle<Child>& GetEntry(unsigned short i) { return m_children[i]; }

    static NodeClassData* s_class;                                     // 0x01279b88

private:
    Array<ObjectHandle<Child> > m_children;                            // +0xc0
};
}
