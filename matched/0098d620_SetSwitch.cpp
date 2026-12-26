// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders another choice for a switch of a sound object (order type 4); group and switch are given by name.
// FUNCTION: 0x0098d620

typedef unsigned short wchar_t;

struct StringMap {
    unsigned int GetID(const wchar_t* in_psz);
};

struct BankMgr {
    unsigned char pad00[0x308];
    StringMap* m_pSwitchGroups;
};

struct CmdPacket {
    unsigned short u00;
    unsigned short uType;
    unsigned long ulGameObj;
    unsigned long ulGroupID;
    unsigned long ulSwitchID;
    unsigned char pad10[0x2c];
};

struct AudioMgr {
    int Enqueue(CmdPacket& in_cmd, unsigned int in_uSize);
};

extern BankMgr* g_pBankMgr;
extern AudioMgr* g_pAudioMgr;
extern void __cdecl LogCode(int in_code);
extern void __cdecl LogStr(const wchar_t* in_pszFmt, const wchar_t* in_pszArg);

namespace AK {
namespace SoundEngine {
    unsigned long __cdecl SwitchNameToID(unsigned long in_ulSwitchGroup, const wchar_t* in_pszSwitch);
    int __cdecl SetSwitch(const wchar_t* in_pszSwitchGroup, const wchar_t* in_pszSwitch, unsigned long in_gameObjectID);
}
}

__forceinline unsigned long GetSwitchGroupID(const wchar_t* in_pszSwitchGroup) {
    if (g_pBankMgr && g_pBankMgr->m_pSwitchGroups) {
        unsigned int id = g_pBankMgr->m_pSwitchGroups->GetID(in_pszSwitchGroup);
        if (id != (unsigned int)-1) {
            return id;
        }
    }
    LogCode(0x44c);
    LogStr(L"Unknown switch group name : ", in_pszSwitchGroup);
    return (unsigned long)-1;
}

int __cdecl AK::SoundEngine::SetSwitch(const wchar_t* in_pszSwitchGroup, const wchar_t* in_pszSwitch, unsigned long in_gameObjectID) {
    unsigned long ulGroupID = GetSwitchGroupID(in_pszSwitchGroup);
    unsigned long ulSwitchID = SwitchNameToID(ulGroupID, in_pszSwitch);
    if (ulGroupID == (unsigned long)-1 || ulSwitchID == (unsigned long)-1) {
        return 0xf;
    }
    CmdPacket cmd;
    cmd.ulGameObj = in_gameObjectID;
    cmd.uType = 4;
    cmd.ulGroupID = ulGroupID;
    cmd.ulSwitchID = ulSwitchID;
    return g_pAudioMgr->Enqueue(cmd, 0x10);
}
