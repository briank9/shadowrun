// What an object learns about a hit that it gets. Only what the script actions use.
#pragma once

#include "GameMath.h"

struct HitData
{
    HitData();                                                         // 0x008eb190

    int   m_unknown00[4];                                              // +0x00
    Vec3  m_unknown10;                                                 // +0x10
    Vec3  m_unknown1C;                                                 // +0x1c
    float m_damage;                                                    // +0x28
    int   m_kind;                                                      // +0x2c  the numbers are not known, 0x11: from a script
    int   m_unknown30;                                                 // +0x30
    float m_unknown34;                                                 // +0x34
    int   m_unknown38[6];                                              // +0x38
};
