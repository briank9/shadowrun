// An object that an effect throws out, such as a splinter or a shell.
#pragma once

#include "ClassData.h"
#include "GameMath.h"
#include "Node.h"
#include "ResourceId.h"

namespace sr
{
// The names of most members are not known.
class srEventObject : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srEventObject(ClassData* classData);
    virtual ~srEventObject();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959554

private:
    ResourceId m_model;                                                // +0x10
    Vec3       m_unknown18;                                            // +0x18
    Vec3       m_unknown24;                                            // +0x24
    float      m_unknown30;                                            // +0x30
    float      m_unknown34;                                            // +0x34
    float      m_unknown38;                                            // +0x38
    Vec3       m_unknown3C;                                            // +0x3c
    bool       m_unknown48;                                            // +0x48
};
}
