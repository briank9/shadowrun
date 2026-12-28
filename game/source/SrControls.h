// How a player steers his character: mouse and keyboard or a controller. Only what the character uses; the class comes when its
// file is built (0x00797xxx-0x0079cxxx).
#pragma once

#include "Node.h"

namespace sr
{
class ControlsManager : public Node
{
public:
    // How far a stick (0: the left one) must be pushed: the smallest value that counts and the one that stands for all the way.
    // The name is ours.
    void GetStickRange(int stick, float* smallest, float* full);       // 0x00797940
    bool IsMouseAndKeyboard();                                         // 0x007982c0
};
}
