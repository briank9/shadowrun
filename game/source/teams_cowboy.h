// The state of a squad of bots in which each one fights on its own.
#pragma once

#include "teams_State.h"

namespace sr
{
class teams_cowboy : public teams_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teams_cowboy(ClassData* classData);
    virtual ~teams_cowboy();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual float ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place);
    virtual void Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles);

    static Adept::ReceiverClassData* s_class;                          // 0x01959710
};
}
