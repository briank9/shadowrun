// The state of a squad of bots that lures the enemies out. It never runs, because it has no desire of its own.
#pragma once

#include "teams_State.h"

namespace sr
{
class teams_drawOut : public teams_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teams_drawOut(ClassData* classData);
    virtual ~teams_drawOut();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place);
    virtual void Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles);

    static Adept::ReceiverClassData* s_class;                          // 0x0195970c
};
}
