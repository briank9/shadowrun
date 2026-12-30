// What all states of a platoon of Shadowrun bots have in common.
#pragma once

#include "ObjectHandle.h"
#include "State.h"

namespace sr
{
class srPlatoon;

class teamp_State : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    teamp_State(ClassData* classData);
    virtual ~teamp_State();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetOwner(const gaia::AI* owner);

    static Adept::ReceiverClassData* s_class;                          // 0x01959738

protected:
    ObjectHandle<srPlatoon> m_platoon;                                 // +0x40
};
}
