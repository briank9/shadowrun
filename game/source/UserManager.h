// The players who are signed in on this machine. The name UserManager is a guess.
#pragma once

#include "Bitstream.h"
#include "LiveApi.h"
#include "LocalUser.h"
#include "NetLock.h"
#include "NetMemory.h"

namespace Netlib
{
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
    // Calls the function that waits for the first user who is online. Only the first call does something.
    // INLINE: 0062fea0 ?CallFirstOnline@UserManager@Netlib@@QAEXXZ
    void CallFirstOnline()
    {
        if (!m_isFirstOnlineCalled && m_onFirstOnline)
        {
            m_onFirstOnline();
            m_isFirstOnlineCalled = true;
        }
    }

    // INLINE: 0073b8b0 ?IsUnknownUser@UserManager@Netlib@@QBE_NABVUserIdentifier@2@@Z
    bool IsUnknownUser(const UserIdentifier& user) const { return FindSignedInUser(user).IsNobody(); }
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
    const LocalUserIndex& GetSelectedUser() const { return m_selectedUser; }
    const LocalUserIndex& GetCurrentUser() const { return m_currentUser; }
    // The number of users at LIVE when none is chosen, otherwise whether the chosen one is there.
    int GetNumOnline() const
    {
        if (m_selectedUser.IsNobody())
            return m_numOnline;
        return IsSelectedOnline(m_selectedUser);
    }
    // The same for those who are signed in; the present user counts as one.
    int GetNumSignedIn() const
    {
        if (m_currentUser.IsNobody())
            return m_numSignedIn;
        return 1;
    }
    bool IsSelectedOnline(LocalUserIndex user) const { return IsOnline(user); }

    static UserManager* s_instance;                                    // 0x01279fd8

    bool             m_isSignInChanged;                                // +0x000
    // Whether the user is allowed to play over LIVE.
    // INLINE: 0062ff30 ?CanPlayOnline@UserManager@Netlib@@QBE_NABULocalUserIndex@2@@Z
    bool CanPlayOnline(const LocalUserIndex& index) const { return m_canPlayOnline[index.GetValue()]; }
    bool CanPlay(const LocalUserIndex& index) const { return m_canPlay[index.GetValue()]; }
    bool             m_canPlayOnline[kNumUsers];                       // +0x001
    bool             m_canPlay[kNumUsers];                             // +0x005  also true for one who is not at LIVE
    int              m_numSignedIn;                                    // +0x00c
    int              m_numOnline;                                      // +0x010
    bool             m_isFirstOnlineCalled;                            // +0x014
    void           (*m_onFirstOnline)();                               // +0x018
    LocalUserIndex GetOnlineUser() const { return m_onlineUser; }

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
