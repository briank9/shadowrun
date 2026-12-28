// The dedicated server and its connection to the program that controls it. Only what the files here use so far.
#pragma once

#include "Array.h"
#include "SharedWString.h"
#include "UserName.h"

namespace Netlib { class UserIdentifier; }

class DSManagerInterface;
extern DSManagerInterface* g_dsManager;                                // 0x01278c80

// The name comes from the exe, the names of the functions are ours.
class DSManagerInterface
{
public:
    enum { kMaxPlayers = 100 };

    // The three are 0x006efe00, 0x006f47e0 and 0x006f4a50 for sr::DSManager.
    virtual void SavePlayers() = 0;                                    // in Players.ini
    virtual void Update() = 0;
    virtual bool IsBanned(const Netlib::UserIdentifier& user) = 0;

    // Remembers which account a name belongs to.
    void NotePlayer(const Netlib::UserName& name, const Netlib::UserIdentifier& user); // 0x0069c320

    // INLINE: 004ee160 ?Get@DSManagerInterface@@SAPAV1@XZ
    static DSManagerInterface* Get() { return g_dsManager; }

    struct PlayerName : Netlib::UserName
    {
        PlayerName() : Netlib::UserName(kEmpty) {}
        PlayerName& operator=(const Netlib::UserName& name)
        {
            *static_cast<Netlib::UserName*>(this) = name;
            return *this;
        }
    };

    Array<PlayerName>       m_names;                                   // +0x04
    Array<SharedWString>    m_accounts;                                // +0x0c  the hash of the account that goes with each name
    unsigned                m_next;                                    // +0x14  the one to replace next when the list is full
};
