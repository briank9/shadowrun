// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// UserManagerSignIn.cpp - the function of UserManager that asks LIVE who is signed in.
// It is at 0x00630900 in the exe, between functions of UserManager.cpp, but it has a file of its own here: when cl has seen the
// functions that it calls, the indices share their memory, and in the exe they do not.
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
// Inside the function like all others in the exe; as a static variable it changes one register.

// Compares the users of Windows with those noted here.
// FUNCTION: 00630900 ?UpdateSignIn@UserManager@Netlib@@QAEXXZ
void UserManager::UpdateSignIn()
{
    NetworkLockHolder lock;
    unsigned __int64 id, oldId;
    LocalUserIndex signedIn, changed, offline, selected, online, signedOut;
    for (int i = 0; i < kNumUsers; ++i)
    {
        int state = XUserGetSigninState(i);
        bool isDefault = m_isDefaultUser;
        if (state && m_states[i] == state)
        {
            XUserGetXUID(i, &oldId);
            UserIdentifier oldUser(oldId);
            if (m_users[i] != oldUser)
                SignOut(changed = i);
        }
        if (m_states[i] == kSignedInLocally && state == kSignedInToLive && !isDefault)
            GoOnline(online = i);
        else if (m_states[i] == kSignedInToLive && state == kSignedInLocally && !isDefault)
            GoOffline(offline = i);
        else if (m_states[i] != state)
        {
            bool select = false;
            if (m_selectedUser.IsUser() && !isDefault && m_selectedUser == i)
                select = true;
            if (m_states[i])
                SignOut(signedOut = i);
            if (state)
            {
                XUserGetXUID(i, &id);
                UserIdentifier user(id);
                char name[UserName::kSize];
                wchar_t wideName[UserName::kSize];
                XUserGetName(i, name, UserName::kSize);
                unsigned length = strnlen(name, UserName::kSize);
                unsigned converted;
                mbstowcs_s(&converted, wideName, UserName::kSize, name, length + 1);
                wideName[length] = 0;
                UserName userName(UserName::kEmpty);
                wcsncpy_s(userName.m_text, wideName, UserName::kSize - 1);
                userName.m_text[UserName::kSize - 1] = 0;
                NETLIB_LOG(1, "network:status",
                              (source, "signing in user index=%d, identifier=%s, gamertag=%S", i, user.GetText(), userName.m_text))
                SignIn(signedIn = i, state, user, userName, false);
            }
            if (select && m_states[i])
                SelectUser(selected = i);
        }
    }
    BuildMachineName();
}
}
