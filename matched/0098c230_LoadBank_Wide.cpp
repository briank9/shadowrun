// STATUS: MATCH
// DOES: [Audio] Wwise: loads a sound bank by its name and waits until that is done; gives out its number and state.
// FUNCTION: 0098c230
// FLAGS: /O2 /Gy
// COMPILER: 1310

typedef void* HANDLE;
typedef unsigned long DWORD;
typedef int BOOL;

extern "C" {
__declspec(dllimport) HANDLE __stdcall CreateEventW(void* lpEventAttributes, BOOL bManualReset, BOOL bInitialState, const unsigned short* lpName);
__declspec(dllimport) DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds);
__declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE hObject);
}

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

enum AkBankStatus {
    AkBankStatus_Loaded = 0
};

struct BankCookie {
    AkBankStatus eStatus;
    long memPoolId;
    HANDLE* pEvent;
};

struct BankCmd {
    unsigned long bankId;
    void* callback;
    BankCookie* pCookie;
    long memPoolId;
    int flags;
    long reserved0;
    long reserved1;
    long reserved2;
};

struct BankMgr {
    int Map_GetOrCreateWideId(const unsigned short* pszName, unsigned long& out_bankID);
    int Queue_RemoveEntriesById(BankCmd cmd);
    void Pool_ReleaseWithLock(BankCookie* pCookie);
};

extern BankMgr* g_pBankMgr;
extern void __cdecl LoadBankCallback(unsigned long, void*, AkBankStatus, long, void*);

namespace AK {
namespace SoundEngine {
    AKRESULT __cdecl LoadBank(const unsigned short* in_pszString, long in_memPoolId, AkBankStatus& out_eStatus, unsigned long& out_bankID) {
        if (!g_pBankMgr)
            return AK_Fail;
        if (g_pBankMgr->Map_GetOrCreateWideId(in_pszString, out_bankID) != 1)
            return AK_Fail;

        HANDLE hEvent = CreateEventW(0, 1, 0, 0);
        if (!hEvent)
            return AK_Fail;

        BankCookie cookie;
BankCmd cmd; cookie.pEvent = &hEvent; cmd.bankId = out_bankID; cmd.memPoolId = in_memPoolId; cmd.pCookie = &cookie; cmd.flags = 0; cmd.callback = (void*)&LoadBankCallback; cmd.reserved0 = 0; cmd.reserved1 = 0; cmd.reserved2 = 0;
        int res = g_pBankMgr->Queue_RemoveEntriesById(cmd);
        if (res != 1) {
            CloseHandle(hEvent);
            return (AKRESULT)res;
        }

        if (WaitForSingleObject(hEvent, 0xffffffff) == 0) {
            out_eStatus = cookie.eStatus;
            if (cookie.eStatus != AkBankStatus_Loaded) {
                res = AK_Fail;
            }
        } else {
            res = AK_Fail;
            g_pBankMgr->Pool_ReleaseWithLock(&cookie);
        }

        CloseHandle(hEvent);
        return (AKRESULT)res;
    }
}
}
