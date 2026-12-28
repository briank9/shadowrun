// The mood of an AI of Shadowrun. Only declarations; the class comes when its file is built.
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

    // Sets the mood and lets the character show it, by the direction and distance of the threat if there is one.
    virtual void ShowMood(int mode, int unknown, gaia::Threat* threat);   // 0x00959200
};
}
