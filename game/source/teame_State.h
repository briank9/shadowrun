// What all states of an encounter of Shadowrun bots have in common.
#pragma once

#include "ObjectHandle.h"
#include "SrPlatoon.h"
#include "State.h"

namespace sr
{
class srEncounter;
class srPlatoon;

class teame_State : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    teame_State(ClassData* classData);
    virtual ~teame_State();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetOwner(const gaia::AI* owner);

    static Adept::ReceiverClassData* s_class;                          // 0x01959744

protected:
    // Gives each of two platoons up to two bots of a third one while it has a character to look after, else sends its bots back.
    void FillHelpers(srPlatoon* source, int helper1, int helper2, bool isForced);   // 0x00853d20
    // Moves all living bots to another platoon.
    static __forceinline void MoveBots(srPlatoon* to, srPlatoon* from)
    {
        while (from->CountBots(true) > 0)
        {
            srAI* bot = from->FindFirstBot(0);
            to->AddMember((gaia::AI*)bot);
        }
    }

    ObjectHandle<srEncounter> m_encounter;                             // +0x40
};
}
