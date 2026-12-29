// A table of rules (ReplyControlEntry) governing possible replies to spoken lines.
#pragma once

#include "ClassData.h"
#include "Node.h"
#include <vector>

namespace sr
{
class ReplyControlEntry;

class ReplyControl : public Node
{
public:
    typedef std::vector<ReplyControlEntry*> Entries;

    static void RegisterClass();
    static void UnregisterClass();

    ReplyControl(ClassData* classData);
    virtual ~ReplyControl();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959df4

private:
    static void* Create(HandlePool pool);

    Entries m_entries;                                                 // +0x0c
};
}
