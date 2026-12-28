// Numbers of the AI that can be changed. Only what the files here use so far.
#pragma once

#include "Node.h"

namespace gaia
{
class UserConstants : public Node
{
public:
    float GetSoundRange(int loudness);                                 // 0x005cc8a0

    float m_unknown0C;                                                 // +0x0c
    char  m_unknown10[0xc];                                            // +0x10
    float m_lightWeight;                                               // +0x1c  in pounds: the paths go through things below it
    float m_mediumWeight;                                              // +0x20
    float m_heavyWeight;                                               // +0x24
    char  m_unknown28[0x30];                                           // +0x28
    float m_noticeDelay;                                               // +0x58  until an AI may react to somebody

    static NodeClassData* s_class;                                     // 0x01279dbc
};
extern UserConstants* g_userConstants;                                 // 0x01279dc0
}
