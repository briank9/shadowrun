// The bots of Shadowrun as players. Only what the modes of the game use; the class comes when its file is built.
#pragma once

#include "SrPlayer.h"

namespace sr
{
class botPlayer : public srPlayer
{
public:
    void JoinEncounter();                                              // 0x008fbae0
    void ChooseName();                                                 // 0x008fbcc0
    // Adds one to the match; without a number it gets a new one.
    static botPlayer* Create(const Adept::PlayerIdentifier& id, const wchar_t* name, const ResourceId& unknown, TeamId team);   // 0x008fbd40

    static ClassData* s_class;                                         // 0x0195a12c

private:
    char m_unknown548[0x18];                                           // +0x548

public:
    bool m_isExtra;                                                    // +0x560  he only fills a place that a person may take
};
}
