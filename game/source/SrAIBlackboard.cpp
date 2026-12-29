// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAIBlackboard.cpp - the name is ours, the exe does not give the original one away.
// The memory of an AI of Shadowrun. The functions are at 0x00959500-0x00959530 in the exe.
#include "SrAI.h"
#include "SrAIStimulus.h"

namespace sr
{
// FUNCTION: 00959500 ??0srAIBlackboard@sr@@QAE@PAVsrAI@1@@Z
srAIBlackboard::srAIBlackboard(srAI* owner)
    : gaia::AIBlackboard(owner)
{
}
}

// Made by the compiler:
// FUNCTION: 00959530 ??_GsrAIBlackboard@sr@@UAEPAXI@Z
