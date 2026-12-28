// The recorded movement of a character.
#pragma once

#include "Array.h"
#include "BipedStep.h"
#include "Node.h"

namespace sr
{
class BipedRecord : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    BipedRecord(ClassData* classData);
    virtual ~BipedRecord();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x019596f8

private:
    Array<BipedStep> m_steps;                                          // +0x0c
    float            m_stepTime;                                       // +0x14  a guess
};
}
