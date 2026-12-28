// A class without any data. Nothing shows what it was for; the name says that it was a test.
#pragma once

#include "ClassData.h"
#include "Node.h"

namespace sr
{
class TestNode : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TestNode(ClassData* classData);
    virtual ~TestNode();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01957c5c
};
}
