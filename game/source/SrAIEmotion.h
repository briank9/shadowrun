// The mood of an AI of Shadowrun. It shows the mood with animations.
#pragma once

#include "AIEmotion.h"

namespace gaia { class Threat; }
namespace sr
{
class srAI;

class srAIEmotion : public gaia::AIEmotion
{
public:
    srAIEmotion(srAI* owner);                                          // 0x00959010
    // INLINE: 00959030 ??1srAIEmotion@sr@@UAE@XZ
    virtual ~srAIEmotion() {}

    virtual void Vf03(int unknown);                                    // 0x00959040
    virtual void OnEvent(int event, gaia::Threat* threat);             // 0x00959180
    virtual void Vf05(int unknown1, int unknown2);                     // 0x00959130

    // Sets the mood and lets the character show it, by the direction and distance of the threat if there is one.
    virtual void ShowMood(int mode, int unknown, gaia::Threat* threat);   // 0x00959200
};
}
