// The list of the profiles of the bots. Only what the game types use; the class comes when its file is built. The names are ours.
#pragma once

namespace sr
{
class BotNameList
{
public:
    int GetCount() const;                                              // 0x007bfcb0
    const wchar_t* GetAt(int i) const;                                 // 0x007bfcd0
};

class ProfileList
{
public:
    char        m_unknown00[0x14c];                                    // +0x00
    BotNameList m_botNames;                                            // +0x14c
};
extern ProfileList* g_profileList;                                     // 0x01957a1c
}
