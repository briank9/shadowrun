// What all states of a squad of Shadowrun bots have in common. While such a state runs, it changes the wishes of the members.
#pragma once

#include "AIMap.h"
#include "ObjectHandle.h"
#include "State.h"

namespace sr
{
class srAI;
class srSquad;

class teams_State : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    teams_State(ClassData* classData);
    virtual ~teams_State();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetOwner(const gaia::AI* owner);
    // Changes how much a member wants to run a state.
    virtual float ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place);
    // Lets the state know that a member looks for a way in the given state.
    virtual void Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles);

    static Adept::ReceiverClassData* s_class;                          // 0x01959718

protected:
    ObjectHandle<srSquad> m_squad;                                     // +0x40
};
}
