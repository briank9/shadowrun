// The players who are signed in on this machine. The names LocalUser and UserIdentifier are those of the exe, UserManager is a guess.
#pragma once

#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include "Bitstream.h"
#include "LiveApi.h"
#include "NetLock.h"
#include "NetMemory.h"

namespace Netlib
{
// The number of a controller or place on this machine, 0 to 3; 4 stands for nobody.
struct LocalUserIndex
{
    enum { kNumUsers = 4, kNobody = 4 };

    LocalUserIndex() {}
    // INLINE: 0062fb60 ??0LocalUserIndex@Netlib@@QAE@I@Z
    LocalUserIndex(unsigned value) : m_value(value) {}
    // INLINE: 006316b0 ?GetValue@LocalUserIndex@Netlib@@QBEIXZ
    unsigned GetValue() const { return m_value; }

    // The test for negative numbers never helps, but it makes cl forget what it knows about the value.
    // INLINE: 006316a0 ?IsNobody@LocalUserIndex@Netlib@@QBE_NXZ
    bool IsNobody() const { return m_value < 0 || m_value >= kNobody; }
    // INLINE: 00631690 ??ELocalUserIndex@Netlib@@QAE?AU01@XZ
    LocalUserIndex operator++()
    {
        ++m_value;
        return *this;
    }
    bool IsUser() const { return !IsNobody(); }
    // INLINE: 00631670 ??8LocalUserIndex@Netlib@@QBE_NABU01@@Z
    bool operator==(const LocalUserIndex& other) const { return m_value == other.m_value; }
    bool operator!=(const LocalUserIndex& other) const { return m_value != other.m_value; }

    unsigned m_value;
};

// Two functions of the C library that find out the size of the buffer.
// INLINE: 0062fec0 ??$wcsncpy_s@$0CA@@@YAHAAY0CA@_WPB_WI@Z
// INSTANTIATE: template errno_t __cdecl wcsncpy_s<32>(wchar_t (&)[32], const wchar_t*, size_t);
// INLINE: 0062fee0 ??$mbstowcs_s@$0CA@@@YAHPAIAAY0CA@_WPBDI@Z
// INSTANTIATE: template errno_t __cdecl mbstowcs_s<32>(size_t*, wchar_t (&)[32], const char*, size_t);

// The name of a player.
struct UserName
{
    enum { kSize = 32 };

    UserName() {}
    // INLINE: 0062ff00 ??0UserName@Netlib@@QAE@PB_W@Z
    explicit UserName(const wchar_t* text)
    {
        memset(m_text, 0, sizeof(m_text));
        wcsncpy_s(m_text, text, kSize - 1);
        m_text[kSize - 1] = 0;
    }

    wchar_t m_text[kSize];
};

// A player on this machine who takes part.
class LocalUser
{
public:
    virtual ~LocalUser();
    void Update();                                                     // 0x0063ba60
    const wchar_t* GetName() const { return m_name.m_text; }
    void OnScoresWritten();                                            // 0x0063b2f0

    static LocalUser* Get(const LocalUserIndex& index) { return s_users[index.GetValue()]; }
    static LocalUser* s_users[LocalUserIndex::kNumUsers];              // 0x0153cdc0

private:
    int      m_unknown04[21];                                          // +0x04
    UserName m_name;                                                   // +0x58
};

// Makes the player object for somebody who is signed in.
void CreateLocalUser(const LocalUserIndex& index, const UserIdentifier& user, const UserName& name);   // 0x0077bba0

class UserManager
{
public:
    enum SignInState { kSignedOut = 0, kSignedInLocally = 1, kSignedInToLive = 2 };
    enum { kNumUsers = LocalUserIndex::kNumUsers };

    UserManager();                                                     // 0x00404ca0
    void Start();
    void Stop();
    void Update();                                                 // 0x00630c70

    void ShowGuide(int unknown1, int unknown2);
    // INLINE: 0062fea0 ?CallFirstOnline@UserManager@Netlib@@QAEXXZ
    void CallFirstOnline()
    {
        if (!m_isFirstOnlineCalled && m_onFirstOnline)
        {
            m_onFirstOnline();
            m_isFirstOnlineCalled = true;
        }
    }

    LocalUserIndex FindSignedInUser(const UserIdentifier& user) const;// 0x0062ffe0
    LocalUserIndex FindOnlineUser(const UserIdentifier& user) const;// 0x006300b0
    bool IsSignedIn(const LocalUserIndex& index) const;
    bool IsOnline(const LocalUserIndex& index) const;

    void SignIn(const LocalUserIndex& index, int state, const UserIdentifier& user, const UserName& name, bool isDefault);
    void SignOut(const LocalUserIndex& index);
    void GoOnline(const LocalUserIndex& index);
    void GoOffline(const LocalUserIndex& index);
    void SelectUser(const LocalUserIndex& index);
    void DeselectUser();
    void UpdateSignIn();

    void ReadAchievements();                                       // 0x00630400
    void AwardPicture(const LocalUserIndex& index, bool other);

private:
    void ReadPrivilege(const LocalUserIndex& index)
    {
        enum { kPrivilegeMultiplayer = 254 };
        int isAllowed;
        if (XUserCheckPrivilege(index.GetValue(), kPrivilegeMultiplayer, &isAllowed) == 0)
        {
            bool canPlay = isAllowed == 1;
            m_canPlayOnline[index.GetValue()] = canPlay;
            m_canPlay[index.GetValue()] = canPlay;
        }
    }

public:
    static UserManager* s_instance;                                    // 0x01279fd8

    bool             m_isSignInChanged;                                // +0x000
    // INLINE: 0062ff30 ?CanPlayOnline@UserManager@Netlib@@QBE_NABULocalUserIndex@2@@Z
    bool CanPlayOnline(const LocalUserIndex& index) const { return m_canPlayOnline[index.GetValue()]; }
    bool             m_canPlayOnline[kNumUsers];                       // +0x001
    bool             m_canPlay[kNumUsers];                             // +0x005  also true for one who is not at LIVE
    int              m_numSignedIn;                                    // +0x00c
    int              m_numOnline;                                      // +0x010
    bool             m_isFirstOnlineCalled;                            // +0x014
    void           (*m_onFirstOnline)();                               // +0x018
    LocalUserIndex   m_onlineUser;                                     // +0x01c  the chosen user, when he is at LIVE
    LocalUserIndex   m_currentUser;                                    // +0x020
    int              m_states[kNumUsers];                              // +0x024
    UserIdentifier   m_users[kNumUsers];                               // +0x038
    UserName         m_names[kNumUsers];                               // +0x178
    bool             m_isGuideOpen;                                    // +0x278
    int              m_unknown27C;                                     // +0x27c
    UserIdentifier   m_unknown280;                                     // +0x280
    LocalUserIndex   m_selectedUser;                                   // +0x2d0
    bool             m_isDefaultUser;                                  // +0x2d4  nobody was signed in when he was chosen
    void*            m_achievements;                                   // +0x2d8
    void*            m_achievementList;                                // +0x2dc
    bool             m_isReadingAchievements;                          // +0x2e0
    unsigned long    m_numAchievements;                                // +0x2e4
    bool             m_isAwarding;                                     // +0x2e8
    LiveRequest      m_awards[2];                                      // +0x2ec
};
}
