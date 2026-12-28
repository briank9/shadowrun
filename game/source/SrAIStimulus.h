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

    // Whether the thing at m_unknown6C happened less than a second ago.
    bool HasUnknown6CLately();                                         // 0x00958f70

private:
    float m_unknown68;                                                 // +0x68
    float m_unknown6C;                                                 // +0x6c
    char  m_unknown70[8];                                              // +0x70
};

class srAIBlackboard : public gaia::AIBlackboard
{
public:
    srAIBlackboard(srAI* owner);                                       // 0x00959500
};
}
