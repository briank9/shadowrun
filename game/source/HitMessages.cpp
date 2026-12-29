// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HitMessages.cpp - the name is ours. The functions stand among those of sr::Object in the exe, at 0x008dbe10-0x008dbe83 and 0x008dc000-0x008dc097; they
// have a file of their own because cl would put them into Object::TakeHit, which calls them in the exe.
#include "HitMessages.h"
#include "AICoreObject.h"

namespace sr
{
// Fills the message about lost health.
// FUNCTION: 008dbe10 ?MakeTookDamageMessage@sr@@YAPAVReceiverMessage@Adept@@MMHH@Z
Adept::ReceiverMessage* MakeTookDamageMessage(float before, float after, int unknown08, int unknown0C)
{
    Adept::ReceiverDataMessageOf<Adept::TookDamageMessageData>* message =
        (Adept::ReceiverDataMessageOf<Adept::TookDamageMessageData>*)Adept::g_tookDamageMessage;
    message->Set(16, unknown08, unknown0C, Adept::TookDamageMessageData(before, after));
    return message;
}

// Fills the shared message for small numbers as message 30.
// FUNCTION: 008dbe60 ?MakeMessage30@sr@@YAPAVReceiverMessage@Adept@@GHH@Z
Adept::ReceiverMessage* MakeMessage30(unsigned short value, int unknown08, int unknown0C)
{
    Adept::ReceiverDataMessageOf<unsigned short>* message = (Adept::ReceiverDataMessageOf<unsigned short>*)Adept::g_shortMessage;
    message->Set(30, unknown08, unknown0C, value);
    return message;
}

// Fills the message about a hit for the attacker.
// FUNCTION: 008dc000 ?MakeHitTargetMessage@sr@@YAPAV?$ReceiverDataMessageOf@UHitData@MoverAI@gaia@@@Adept@@ABUHitData@MoverAI@gaia@@HH@Z
HitMessage* MakeHitTargetMessage(const gaia::MoverAI::HitData& data, int unknown08, int unknown0C)
{
    HitMessage* message = gaia::g_hitMessage;
    message->Set(14, unknown08, unknown0C, data);
    return message;
}

// Fills the message about a hit that has killed.
// FUNCTION: 008dc050 ?MakeKilledMessage@sr@@YAPAV?$ReceiverDataMessageOf@UHitData@MoverAI@gaia@@@Adept@@ABUHitData@MoverAI@gaia@@HH@Z
HitMessage* MakeKilledMessage(const gaia::MoverAI::HitData& data, int unknown08, int unknown0C)
{
    HitMessage* message = gaia::g_hitMessage;
    message->Set(25, unknown08, unknown0C, data);
    return message;
}
}
