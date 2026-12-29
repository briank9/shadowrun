// The manager of a dedicated server. Only what the application uses; the class comes when its file is built. The class name is that of the
// exe, the other names are ours.
#pragma once

namespace sr
{
class DSManager
{
public:
    // Takes all players out of their teams and goes on to the next map, or closes the server.
    void OnMatchEnded();                                               // 0x006ef700

    char     m_unknown00[0x2e0];                                       // +0x000
    unsigned m_maxPlayers;                                             // +0x2e0
};
extern DSManager* g_dsManager;                                         // 0x01942c08
}
