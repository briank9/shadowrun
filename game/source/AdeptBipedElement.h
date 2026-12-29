// What is drawn of a character. Only the declaration: the file of the class is not built yet.
#pragma once

#include "AdeptJointElement.h"

namespace Adept
{
class BipedElement : public RootJointElement
{
public:
    BipedElement(ClassData* classData);                                // 0x005131c0
    virtual ~BipedElement();                                           // 0x00512e30
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005127e0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00512230
    virtual void AddChild(Elemental::Child* child);                    // 0x00518a80
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00518100
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00512970

    static NodeClassData* s_class;                                     // 0x0127932c

private:
    int m_unknown280[0x10];                                            // +0x280
};
}
