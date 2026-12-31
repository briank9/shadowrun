// The last four hits that each player at this machine has taken. A shader and the HUD show from where they came. The names are ours, only
// "directional hit" comes from the names of the shader values.
#pragma once

#include "GameMath.h"
#include "Vec4.h"

namespace sr
{
struct DirectionalHit
{
    // Two groups of four numbers go to the shader. The opacity m_color.w is 0 when nothing is to be drawn.
    Vec4  m_color;                                                     // +0x00
    Vec3  m_place;                                                     // +0x10  in the picture, from its middle
    float m_opacity;                                                   // +0x1c  at the start
    float m_unknown20;                                                 // +0x20
    float m_timeLeft;                                                  // +0x24
    float m_holdTime;                                                  // +0x28
    float m_fadeTime;                                                  // +0x2c  at the end
    Vec3  m_direction;                                                 // +0x30  as the player sees it: x to the right, y up
    Vec4  m_hudColor;                                                  // +0x40
    float m_time;                                                      // +0x50  of the game clock
    float m_duration;                                                  // +0x54  0: no hit here
    bool  m_usesSecondBitmap;                                          // +0x58
    float m_angle;                                                     // +0x5c  below -99: HUDHit still has to choose one
};

DirectionalHit* GetDirectionalHit(int player, int number);             // 0x006ba9c0
}
