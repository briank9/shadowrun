// One rule in a ReplyControl table for a possible reply to a spoken line.
#pragma once

#include "ClassData.h"
#include "Node.h"

namespace sr
{
class ReplyControlEntry : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    ReplyControlEntry(ClassData* classData);
    virtual ~ReplyControlEntry();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959df0

    int   m_unknown0C;                                                 // +0x0c
    int   m_unknown10;                                                 // +0x10
    int   m_unknown14;                                                 // +0x14
    int   m_unknown18;                                                 // +0x18
    int   m_unknown1C;                                                 // +0x1c
    float m_unknown20;                                                 // +0x20
    float m_unknown24;                                                 // +0x24
    int   m_unknown28;                                                 // +0x28
    int   m_index;                                                     // +0x2c  position in ReplyControl

private:
    static void* Create(HandlePool pool);
};
}
