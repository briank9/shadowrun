// STATUS: MATCH
// DOES: [Audio] Wwise: loads a sound bank by its number and waits until that is done; gives out its state.
// FUNCTION: 0098c350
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
    unsigned long fileBankId;
};

struct BankMgr {
    unsigned long Id_AllocNextTagged();
    int Queue_RemoveEntriesById(BankCmd cmd);
    void Pool_ReleaseWithLock(BankCookie* pCookie);
};

extern BankMgr* g_pBankMgr;
extern void __cdecl LoadBankCallback(unsigned long, void*, AkBankStatus, long, void*);

namespace AK {
namespace SoundEngine {
    AKRESULT __cdecl LoadBank(unsigned long in_bankID, long in_memPoolId, AkBankStatus& out_eStatus, unsigned long& out_bankID) {
        out_bankID = g_pBankMgr->Id_AllocNextTagged();

        HANDLE hEvent = CreateEventW(0, 1, 0, 0);
        if (!hEvent)
            return AK_Fail;

        BankCookie cookie;
BankCmd cmd; cookie.pEvent = &hEvent; cmd.bankId = out_bankID; cmd.memPoolId = in_memPoolId; cmd.pCookie = &cookie; cmd.fileBankId = in_bankID;cmd.flags = 0; cmd.callback = (void*)&LoadBankCallback; cmd.reserved0 = 0; cmd.reserved1 = 0;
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
