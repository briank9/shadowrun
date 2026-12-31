// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// UserManager.cpp - the name is ours, the exe does not give the original one away.
// The players who are signed in on this machine, with or without LIVE.
// Not here: ReadAchievements (0x00630400) and Update (0x00630c70); their code does not match without tricks yet.
// The functions are at 0x0062eac0-0x00630cfc in the exe; up to 0x0062fd4e most of them are inline functions of the headers.
#include <string.h>
#include <wchar.h>
#include "UserManager.h"
#include "LiveLibrary.h"
#include "NetLog.h"
#include "NetPrint.h"
#include "NetServices.h"
#include "NetString.h"
#include "NetworkManager.h"
#include "NotificationManager.h"

namespace Netlib
{
// Writes the text of a moniker, like printf.
// FUNCTION: 0062fc50 ?SetText@Netlib@@YAXPAVMoniker@1@PBDZZ
void SetText(Moniker* moniker, const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    PrintInto(moniker->m_text, Moniker::kSize, format, arguments);
}

// Handles four notices of the LIVE library: 9 sets a mark, 10 sets another one, 0x15 looks for an update of the game, 0x16 starts the
// update.
// FUNCTION: 0062fd50 ?OnNotification@Netlib@@YAXPAXHHH@Z
static void OnNotification(void* context, int id, int, int value)
{
    UserManager* manager = (UserManager*)context;
    if (id == kNotifyGuide)
        manager->m_isGuideOpen = value != 0;
    else if (id == kNotifySignInChanged)
        manager->m_isSignInChanged = true;
    else if (id == kNotifyUpdateAvailable)
        g_liveLibrary.FindUpdate();
    else if (id == kNotifyInstallUpdate)
        g_liveLibrary.InstallUpdate();
}

// Starts watching for players who sign in or out.
// FUNCTION: 0062fda0 ?Start@UserManager@Netlib@@QAEXXZ
void UserManager::Start()
{
    NetworkLockHolder lock;
    NotificationManager::Get()->Register(kNotifyGuide, OnNotification, this);
    NotificationManager::Get()->Register(kNotifySignInChanged, OnNotification, this);
    NotificationManager::Get()->Register(kNotifyUpdateAvailable, OnNotification, this);
    NotificationManager::Get()->Register(kNotifyInstallUpdate, OnNotification, this);
    m_isGuideOpen = false;
    m_unknown27C = 0;
    m_isSignInChanged = true;
    m_isReadingAchievements = false;
    m_achievements = 0;
    m_achievementList = 0;
    m_numAchievements = 0;
    m_isAwarding = false;
    m_awards[0].m_event = 0;
    m_awards[1].m_event = 0;
}

// Opens the LIVE menu of the computer (XShowGuideUI) once; does nothing when it has been opened by this object before.
// FUNCTION: 0062fe80 ?ShowGuide@UserManager@Netlib@@QAEXHH@Z
void UserManager::ShowGuide(int, int)
{
    if (!m_isGuideOpen)
    {
        XShowGuideUI(0);
        m_isGuideOpen = true;
    }
}

// Copies at most 31 characters and sets the rest to 0.
// FUNCTION: 0062ff00 ??4UserName@Netlib@@QAEAAU01@PB_W@Z
UserName& UserName::operator=(const wchar_t* text)
{
    memset(m_text, 0, sizeof(m_text));
    wcsncpy_s(m_text, text, kSize - 1);
    m_text[kSize - 1] = 0;
    return *this;
}

// Stops watching for players who sign in or out.
// FUNCTION: 0062ff40 ?Stop@UserManager@Netlib@@QAEXXZ
void UserManager::Stop()
{
    NotificationManager::Get()->Unregister(kNotifyGuide, OnNotification, this);
    NotificationManager::Get()->Unregister(kNotifySignInChanged, OnNotification, this);
    NotificationManager::Get()->Unregister(kNotifyUpdateAvailable, OnNotification, this);
    NotificationManager::Get()->Unregister(kNotifyInstallUpdate, OnNotification, this);
    m_isReadingAchievements = false;
    m_achievementList = 0;
    m_numAchievements = 0;
    if (m_achievements)
    {
        Memory::Get()->Free(m_achievements, kMemoryAchievementData);
        m_achievements = 0;
    }
}

// Finds the signed-in user of this machine with a given id; 4 means none.
// FUNCTION: 0062ffe0 ?FindSignedInUser@UserManager@Netlib@@QBE?AULocalUserIndex@2@ABVUserIdentifier@2@@Z
LocalUserIndex UserManager::FindSignedInUser(const UserIdentifier& user) const
{
    NetworkLockHolder lock;
    int found = LocalUserIndex::kNobody;
    for (int i = 0; i < kNumUsers; ++i)
    {
        if (m_states[i] == kSignedInLocally || m_states[i] == kSignedInToLive)
        {
            if (m_users[i].IsEqual(&user))
            {
                found = i;
                break;
            }
        }
    }
    if (m_selectedUser.IsUser() && m_selectedUser != found)
        return LocalUserIndex(LocalUserIndex::kNobody);
    return LocalUserIndex(found);
}

// Finds the user of this machine who is signed in to LIVE with a given id; 4 means none.
// FUNCTION: 006300b0 ?FindOnlineUser@UserManager@Netlib@@QBE?AULocalUserIndex@2@ABVUserIdentifier@2@@Z
LocalUserIndex UserManager::FindOnlineUser(const UserIdentifier& user) const
{
    NetworkLockHolder lock;
    int found = LocalUserIndex::kNobody;
    for (int i = 0; i < kNumUsers; ++i)
    {
        if (m_states[i] == kSignedInToLive && m_users[i].IsEqual(&user))
        {
            found = i;
            break;
        }
    }
    if (m_selectedUser.IsUser() && m_selectedUser != found)
        return LocalUserIndex(LocalUserIndex::kNobody);
    return LocalUserIndex(found);
}

// Notes that a user of this machine is now signed in to LIVE and whether he may play online.
// FUNCTION: 00630180 ?GoOnline@UserManager@Netlib@@QAEXABULocalUserIndex@2@@Z
void UserManager::GoOnline(const LocalUserIndex& index)
{
    m_states[index.GetValue()] = kSignedInToLive;
    m_onlineUser = index;
    unsigned __int64 id;
    XUserGetXUID(index.GetValue(), &id);
    UserIdentifier user(id);
    m_users[index.GetValue()] = user;
    ReadPrivilege(index);
    ++m_numOnline;
    CallFirstOnline();
}

// Notes that a user of this machine is now signed in without LIVE.
// FUNCTION: 00630250 ?GoOffline@UserManager@Netlib@@QAEXABULocalUserIndex@2@@Z
void UserManager::GoOffline(const LocalUserIndex& index)
{
    m_states[index.GetValue()] = kSignedInLocally;
    m_onlineUser = LocalUserIndex(LocalUserIndex::kNobody);
    unsigned __int64 id;
    XUserGetXUID(index.GetValue(), &id);
    UserIdentifier user(id);
    m_users[index.GetValue()] = user;
    ReadPrivilege(index);
    ++m_numOnline;
}

// Signs out: destroys the current sign-in object, if there is one, and sets the state to none (4).
// FUNCTION: 00630310 ?DeselectUser@UserManager@Netlib@@QAEXXZ
void UserManager::DeselectUser()
{
    NetworkLockHolder lock;
    if (m_selectedUser.IsUser())
        delete LocalUser::Get(m_selectedUser);
    m_isDefaultUser = false;
    m_selectedUser = LocalUserIndex::kNobody;
    m_currentUser = LocalUserIndex::kNobody;
    m_onlineUser = LocalUserIndex(LocalUserIndex::kNobody);
}

// While a user is chosen, all others count as not signed in.
// FUNCTION: 006303a0 ?IsSignedIn@UserManager@Netlib@@QBE_NABULocalUserIndex@2@@Z
bool UserManager::IsSignedIn(const LocalUserIndex& index) const
{
    if (m_selectedUser.IsUser() && m_selectedUser.m_value != index.m_value)
        return false;
    return m_states[index.GetValue()] != kSignedOut;
}

// FUNCTION: 006303d0 ?IsOnline@UserManager@Netlib@@QBE_NABULocalUserIndex@2@@Z
bool UserManager::IsOnline(const LocalUserIndex& index) const
{
    if (m_selectedUser.IsUser() && m_selectedUser.m_value != index.m_value)
        return false;
    return m_states[index.GetValue()] == kSignedInToLive;
}

// Gives the player one of the two gamer pictures of the game.
// FUNCTION: 006304d0 ?AwardPicture@UserManager@Netlib@@QAEXABULocalUserIndex@2@_N@Z
void UserManager::AwardPicture(const LocalUserIndex& index, bool other)
{
    enum { kFirstPicture = 0x33, kOtherPicture = 0x37 };
    if (!m_isAwarding)
    {
        if (!other)
        {
            MemorySet(&m_awards[0], 0, sizeof(LiveRequest));
            m_awards[0].m_event = CreateEventA(0, 0, 0, 0);
            XUserAwardGamerPicture(index.GetValue(), kFirstPicture, 0, &m_awards[0]);
            m_isAwarding = true;
        }
        else
        {
            MemorySet(&m_awards[1], 0, sizeof(LiveRequest));
            m_awards[1].m_event = CreateEventA(0, 0, 0, 0);
            XUserAwardGamerPicture(index.GetValue(), kOtherPicture, 0, &m_awards[1]);
            m_isAwarding = true;
        }
    }
}

// Signs a user out. When they were the selected user, nobody is after this.
// FUNCTION: 00630570 ?SignOut@UserManager@Netlib@@QAEXABULocalUserIndex@2@@Z
void UserManager::SignOut(const LocalUserIndex& index)
{
    NetworkLockHolder lock;
    if (m_selectedUser == index)
        DeselectUser();
    if (m_states[index.GetValue()] == kSignedInToLive)
        --m_numOnline;
    m_states[index.GetValue()] = kSignedOut;
    m_users[index.GetValue()].Clear();
    m_canPlayOnline[index.GetValue()] = false;
    --m_numSignedIn;
    BuildMachineName();
}

// Signs a user in on this machine and notes his name and whether he may play online.
// FUNCTION: 00630620 ?SignIn@UserManager@Netlib@@QAEXABULocalUserIndex@2@HABVUserIdentifier@2@ABUUserName@2@_N@Z
void UserManager::SignIn(const LocalUserIndex& index, int state, const UserIdentifier& user, const UserName& name, bool isDefault)
{
    NetworkLockHolder lock;
    m_states[index.GetValue()] = state;
    m_users[index.GetValue()] = user;
    m_names[index.GetValue()] = name;
    m_canPlayOnline[index.GetValue()] = false;
    m_canPlay[index.GetValue()] = !isDefault;
    if (!isDefault)
        ReadPrivilege(index);
    if (m_states[index.GetValue()] == kSignedInToLive)
    {
        ++m_numOnline;
        CallFirstOnline();
    }
    ++m_numSignedIn;
    AwardPicture(index, false);
    BuildMachineName();
}

// Chooses the user who plays on this machine; without a signed-in one he plays as "Default".
// FUNCTION: 00630780 ?SelectUser@UserManager@Netlib@@QAEXABULocalUserIndex@2@@Z
void UserManager::SelectUser(const LocalUserIndex& index)
{
    NetworkLockHolder lock;
    if (m_states[index.GetValue()] != kSignedOut)
    {
        m_isDefaultUser = false;
        CreateLocalUser(index, m_users[index.GetValue()], m_names[index.GetValue()]);
        m_selectedUser = index;
        m_currentUser = index;
        m_onlineUser = LocalUserIndex(LocalUserIndex::kNobody);
        if (m_states[index.GetValue()] == kSignedInToLive)
            m_onlineUser = index;
    }
    else
    {
        m_isDefaultUser = true;
        UserIdentifier user(true);
        UserName name(L"Default");
        SignIn(index, kSignedInLocally, user, name, true);
        CreateLocalUser(index, m_users[index.GetValue()], m_names[index.GetValue()]);
        m_selectedUser = index;
        m_currentUser = index;
        m_onlineUser = LocalUserIndex(LocalUserIndex::kNobody);
    }
    BuildMachineName();
}
}
