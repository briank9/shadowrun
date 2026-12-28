// Numbers of the AI that can be changed. Only what the files here use so far.
#pragma once

namespace gaia
{
class UserConstants
{
public:
    float GetSoundRange(int loudness);                                 // 0x005cc8a0

    char  m_unknown00[0xc];                                            // +0x00
    float m_unknown0C;                                                 // +0x0c
    char  m_unknown10[0x48];                                           // +0x10
    float m_noticeDelay;                                               // +0x58  until an AI may react to somebody
};
extern UserConstants* g_userConstants;                                 // 0x01279dc0
}
