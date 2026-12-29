// What is drawn of a character of Shadowrun: magic and tech may change how it looks. The name of the class comes from the exe.
#pragma once

#include "AdeptBipedElement.h"

namespace sr
{
class srBipedElement : public Adept::BipedElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srBipedElement(ClassData* classData);
    virtual ~srBipedElement();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Elemental::ParameterScope* OpenScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, bool onlyIfVisible);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);

    static NodeClassData* s_class;                                     // 0x01959d08
};
}
