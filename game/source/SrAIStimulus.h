// What an AI of Shadowrun notices, and its memory for facts about the match. Only what srAI uses; the classes come when their files
// are built.
#pragma once

#include "AIBlackboard.h"
#include "AIStimulus.h"

namespace sr
{
class srAI;

class srAIStimulus : public gaia::AIStimulus
{
public:
    srAIStimulus(srAI* owner);                                         // 0x00958dd0

private:
    char m_unknown68[0x10];                                            // +0x68
};

class srAIBlackboard : public gaia::AIBlackboard
{
public:
    srAIBlackboard(srAI* owner);                                       // 0x00959500
};
}
