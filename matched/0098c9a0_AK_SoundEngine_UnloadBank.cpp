// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: unloads a sound bank by its name.
// FUNCTION: 0x0098c9a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned short wchar_t;
enum AKRESULT { AK_Success = 1, AK_Fail = 2 };
enum AkBankStatus {};

struct BankMgr {
    AKRESULT GetID(const wchar_t* in_pszString, unsigned long* out_pId);
};

extern BankMgr* g_pBankMgr;

inline AKRESULT GetIDFromString(const wchar_t* in_pszString, unsigned long& out_rId) {
    if (g_pBankMgr)
        return g_pBankMgr->GetID(in_pszString, &out_rId);
    return AK_Fail;
}

namespace AK {
namespace SoundEngine {
    AKRESULT __cdecl UnloadBank(unsigned long in_bankID, AkBankStatus& out_rStatus, long* out_pMemPoolId);
    AKRESULT __cdecl UnloadBank(const wchar_t* in_pszString, AkBankStatus& out_rStatus, long* out_pMemPoolId);
}
}

AKRESULT __cdecl AK::SoundEngine::UnloadBank(const wchar_t* in_pszString, AkBankStatus& out_rStatus, long* out_pMemPoolId) {
    unsigned long ulBankID = 0;
    if (GetIDFromString(in_pszString, ulBankID) != AK_Success) {
        return AK_Fail;
    }
    return UnloadBank(ulBankID, out_rStatus, out_pMemPoolId);
}
