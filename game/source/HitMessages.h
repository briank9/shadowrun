// The messages with which an object tells the AI of the two sides about a hit. Each kind is one message that all use together: nobody keeps
// it. The names are ours.
#pragma once

#include "MoverAI.h"

namespace gaia { extern Adept::ReceiverDataMessageOf<MoverAI::HitData>* g_hitMessage; }   // 0x01279d8c

namespace sr
{
typedef Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData> HitMessage;

// For the one who was hit.
HitMessage* MakeHitMessage(const gaia::MoverAI::HitData& data, int unknown08, int unknown0C);         // 0x008c9dd0
// For the attacker.
HitMessage* MakeHitTargetMessage(const gaia::MoverAI::HitData& data, int unknown08, int unknown0C);   // 0x008dc000
// For the one who has died of it.
HitMessage* MakeKilledMessage(const gaia::MoverAI::HitData& data, int unknown08, int unknown0C);      // 0x008dc050
// Message 30 with a small number; nobody calls it.
Adept::ReceiverMessage* MakeMessage30(unsigned short value, int unknown08, int unknown0C);   // 0x008dbe60
// The share of its health that the object had before and has now.
Adept::ReceiverMessage* MakeTookDamageMessage(float before, float after, int unknown08, int unknown0C);   // 0x008dbe10
}
