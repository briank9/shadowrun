// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrLocalUser.cpp - the name is ours, the exe does not give the original one away.
// The players of Shadowrun on this machine, and what LIVE calls their properties.
// The functions are at 0x0077b6e0-0x0077bbf8 in the exe.
#include "GameMemory.h"
#include "SrLocalUser.h"
#include "AdeptVoiceManager.h"
#include "SrOrderFormWeapon.h"
#include "UserManager.h"
#include "OrderFormSrEvent.h"

void AllowLogUpload();                                                 // 0x004733b0  the name is a guess

// With which value a property of a new user starts.
// FUNCTION: 0077b6e0 ?GetPropertyStartValue@@YAHH@Z
int GetPropertyStartValue(int property)
{
    int value = 0;
    switch (property)
    {
    case 0: value = 0; break;
    case 1: value = 0; break;
    case 2: value = 0; break;
    case 3: value = 0; break;
    case 4: value = 64000; break;
    case 5: value = 0; break;
    case 6: value = 0; break;
    case 7: value = 0; break;
    case 8: value = 0; break;
    case 9: value = 0; break;
    case 10: value = 0; break;
    case 11: value = 0; break;
    case 12: value = 0; break;
    case 13: value = 0; break;
    case 14: value = 0; break;
    case 15: value = 0; break;
    case 16: value = 0; break;
    case 17: value = 0; break;
    case 18: value = 0; break;
    case 19: value = 0; break;
    case 20: value = 0; break;
    case 21: value = 0; break;
    case 22: value = 0; break;
    case 23: value = 0; break;
    case 24: value = 0; break;
    case 25: value = 0; break;
    case 26: value = 0; break;
    case 27: value = 0; break;
    case 28: value = 0; break;
    case 29: value = 0; break;
    case 30: value = 0; break;
    case 31: value = 0; break;
    case 32: value = 0; break;
    case 33: value = 0; break;
    case 34: value = 0; break;
    case 35: value = 0; break;
    case 36: value = 0; break;
    case 37: value = 0; break;
    case 38: value = 0; break;
    case 39: value = 0; break;
    case 40: value = 0; break;
    case 41: value = 0; break;
    case 42: value = 0; break;
    case 43: value = 0; break;
    case 44: value = 0; break;
    case 45: value = 0; break;
    case 46: value = 0; break;
    case 47: value = 0; break;
    case 48: value = 0; break;
    case 49: value = 0; break;
    case 50: value = 0; break;
    case 51: value = 0; break;
    }
    return value;
}

// The number that a property of a user has at LIVE.
// FUNCTION: 0077b7d0 ?GetPropertyId@@YAHH@Z
int GetPropertyId(int property)
{
    int id = 0;
    switch (property) {
    case 0: return 0x10000034;
    case 1: return 0x10000029;
    case 2: return 0x10000028;
    case 3: return 0x10000002;
    case 4: return 0x10000023;
    case 5: return 0x10000016;
    case 6: return 0x10000004;
    case 7: return 0x10000005;
    case 8: return 0x10000019;
    case 9:
    case 48: return 0x1000001b;
    case 10:
    case 47: return 0x1000001a;
    case 11: return 0x10000017;
    case 12: return 0x10000020;
    case 13: return 0x1000001e;
    case 14: return 0x1000001f;
    case 15: return 0x10000022;
    case 16: return 0x10000021;
    case 17: return 0x10000035;
    case 18: return 0x10000001;
    case 19: return 0x10000006;
    case 20: return 0x10000007;
    case 21: return 0x10000008;
    case 22: return 0x10000009;
    case 23: return 0x1000000a;
    case 24: return 0x1000000b;
    case 25: return 0x1000000c;
    case 26: return 0x1000000d;
    case 27: return 0x1000000e;
    case 28: return 0x1000000f;
    case 29: return 0x10000010;
    case 30: return 0x10000011;
    case 31: return 0x10000012;
    case 32: return 0x10000013;
    case 33: return 0x10000014;
    case 34: return 0x10000015;
    case 38: return 0x1000002a;
    case 39: return 0x10000024;
    case 40: return 0x10000025;
    case 41: return 0x10000026;
    case 42: return 0x10000027;
    case 35: return 0x10000036;
    case 36: return 0x10000037;
    case 37: return 0x10000038;
    case 43: return 0x1000002c;
    case 44: return 0x1000002d;
    case 45: return 0x1000002e;
    case 46: return 0x1000002b;
    case 49: return 0x1000002f;
    case 50: return 0x10000030;
    case 51: id = 0x10000032; break;
    }
    return id;
}

// FUNCTION: 0077b9f0 ?GetContextStartValue@@YAHH@Z
int GetContextStartValue(int context)
{
    switch (context)
    {
    case 0: return 0;
    case 1: return 0;
    default: return 0;
    }
}

// The number that a context of a user has at LIVE.
// FUNCTION: 0077ba00 ?GetContextId@@YAHH@Z
int GetContextId(int context)
{
    int id = 0;
    switch (context)
    {
    case 0: id = 7; break;
    case 1: id = 4; break;
    }
    return id;
}

namespace sr
{
// Signs the user off from the voice chat.
// FUNCTION: 0077ba20 ??1SrLocalUser@sr@@UAE@XZ
// FUNCTION: 0077bb70 ??_GSrLocalUser@sr@@UAEPAXI@Z
SrLocalUser::~SrLocalUser()
{
    if (g_voiceManager && !Netlib::UserManager::s_instance->m_isDefaultUser)
        g_voiceManager->UnregisterLocalTalker(this);
}

// Signs the user up for the voice chat. No race is chosen yet.
// FUNCTION: 0077baa0 ??0SrLocalUser@sr@@QAE@ABULocalUserIndex@Netlib@@ABVUserIdentifier@3@ABUUserName@3@@Z
SrLocalUser::SrLocalUser(const Netlib::LocalUserIndex& index, const Netlib::UserIdentifier& user, const Netlib::UserName& name)
    : LocalUser(index, user, name, kSkillTable), m_race(0)
{
    if (g_voiceManager && !Netlib::UserManager::s_instance->m_isDefaultUser)
        g_voiceManager->RegisterLocalTalker(this);
    if (Netlib::UserManager::s_instance->GetNumOnline() > 0)
        AllowLogUpload();
}
}

namespace Netlib
{
// Netlib calls this for everybody who signs in on this machine.
// FUNCTION: 0077bba0 ?CreateLocalUser@Netlib@@YAXABULocalUserIndex@1@ABVUserIdentifier@1@ABUUserName@1@@Z
void CreateLocalUser(const LocalUserIndex& index, const UserIdentifier& user, const UserName& name)
{
    new ((HeapReference&)g_shadowrunHeap) sr::SrLocalUser(index, user, name);
}
}
