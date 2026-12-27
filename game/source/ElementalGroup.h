// Several elements that move together. The name of the class comes from the exe.
#pragma once

#include "ElementalElement.h"
#include "ObjectList.h"

namespace Elemental
{
class Group : public Child
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Group(ClassData* classData);
    virtual ~Group();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void AddChild(Child* child);
    virtual void RemoveChild(Child* child);
    virtual void UpdatePlaces(unsigned what);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);

    static NodeClassData* s_class;                                     // 0x01279b84

protected:
    ObjectList<Child> m_children;                                      // +0x150
};
}

// The copies of these functions for the list of a group.
// INLINE: 005709f0 ??0?$ObjectList@VChild@Elemental@@@@QAE@XZ
// INLINE: 00570a10 ??Y?$ObjectList@VChild@Elemental@@@@QAEAAV0@PBVChild@Elemental@@@Z
// INLINE: 00570600 ??Z?$ObjectList@VChild@Elemental@@@@QAEAAV0@PBVChild@Elemental@@@Z
// INLINE: 005708c0 ??0Iterator@?$ObjectList@VChild@Elemental@@@@QAE@AAV1@@Z
// INSTANTIATE: template class ObjectList<Elemental::Child>;
// INLINE: 00570540 ?GetCount@Iterator@ObjectListBase@@QAEHXZ
