// The groups in which the characters of Shadowrun act. Only what the states of the AI use; the class comes when its file is built.
// The names are guesses.
#pragma once

#include "AIMap.h"
#include "Squad.h"

namespace sr
{
class srAI;

class srSquad : public gaia::Squad
{
public:
    // The order that the squad follows.
    enum { kOrderHoldPlaces = 4 };

    bool TakePlace(srAI* character);                                   // 0x008493c0
    // Where the character has to stand and to look; the time is the one of the last change.
    const Vec3& GetPlace(srAI* character, double& time);               // 0x0084b4b0
    const Vec3& GetLookPlace(srAI* character, double& time);           // 0x0084b010
    unsigned short GetTargetId() const { return m_targetId; }
    int GetOrder() const { return m_order; }
    // Changes how much a member wants to run a state, by the present orders.
    float ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place);   // 0x00849bb0
    void Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles);   // 0x00849320

    static Adept::ReceiverClassData* s_class;                          // 0x01959704

private:
    unsigned short m_targetId;                                         // +0x368  the character to fight first; the name is a guess
    char m_unknown36A[0x1e];                                           // +0x36a
    int  m_order;                                                      // +0x388
};
}
