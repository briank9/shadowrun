// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders another sound state (order type 3); group and state are given by name.
// FUNCTION: 0x0098d6c0

typedef unsigned short wchar_t;

struct StringMap {
    unsigned int GetID(const wchar_t* in_psz);
};

struct BankMgr {
    unsigned char pad00[0x304];
    StringMap* m_pStateGroups;
};

struct CmdPacket {
    unsigned short u00;
    unsigned short uType;
    unsigned int ulGroupID;
    unsigned int ulStateID;
    bool bFlag;
    unsigned char pad0d[0x2f];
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
    unsigned long __cdecl StateNameToID(unsigned long in_ulStateGroup, const wchar_t* in_pszState);
    int __cdecl SetState(const wchar_t* in_pszStateGroup, const wchar_t* in_pszState);
}
}

__forceinline unsigned long GetStateGroupID(const wchar_t* in_pszStateGroup) {
    if (g_pBankMgr && g_pBankMgr->m_pStateGroups) {
        unsigned int id = g_pBankMgr->m_pStateGroups->GetID(in_pszStateGroup);
        if (id != (unsigned int)-1) {
            return id;
        }
    }
    LogCode(0x44c);
    LogStr(L"Unknown state group name : ", in_pszStateGroup);
    return (unsigned long)-1;
}

int __cdecl AK::SoundEngine::SetState(const wchar_t* in_pszStateGroup, const wchar_t* in_pszState) {
    unsigned long ulGroupID = GetStateGroupID(in_pszStateGroup);
    unsigned long ulStateID = StateNameToID(ulGroupID, in_pszState);
    if (ulGroupID == (unsigned long)-1 || ulStateID == (unsigned long)-1) {
        return 0xf;
    }
    CmdPacket cmd;
    cmd.uType = 3;
    cmd.ulGroupID = ulGroupID;
    cmd.ulStateID = ulStateID;
    cmd.bFlag = false;
    return g_pAudioMgr->Enqueue(cmd, 0x10);
}
