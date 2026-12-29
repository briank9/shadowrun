// The last four hits that each player at this machine has taken. A shader and the HUD show from where they came. The names are ours, only
// "directional hit" comes from the names of the shader values.
#pragma once

#include "GameMath.h"
#include "Vec4.h"

namespace sr
{
struct DirectionalHit
{
    char  m_unknown00[0x30];                                           // +0x00  what goes to the shader
    Vec3  m_direction;                                                 // +0x30  as the player sees it: x to the right, y up
    Vec4  m_color;                                                     // +0x40
    float m_time;                                                      // +0x50  of the game clock
    float m_duration;                                                  // +0x54  0: no hit here
    bool  m_usesSecondBitmap;                                          // +0x58
    float m_angle;                                                     // +0x5c  below -99: HUDHit still has to choose one
};

DirectionalHit* GetDirectionalHit(int player, int number);             // 0x006ba9c0
}
