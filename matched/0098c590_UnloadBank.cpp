// STATUS: MATCH
// FUNCTION: 0098c590
// FLAGS: /O2 /Gy
// DOES: [Audio] Unloads a sound bank and waits until that is done: puts the order into the queue with an event object and gives out the result.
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
    AkBankStatus_Unloaded = 3
};

struct UnloadCookie {
    AkBankStatus eStatus;
    long memPoolId;
    HANDLE* pEvent;
};

struct BankCmd {
    unsigned long bankId;
    void* callback;
    UnloadCookie* pCookie;
    long memPoolId;
    int flags;
    long reserved0;
    long reserved1;
    long reserved2;
};

struct BankMgr {
    int Queue_RemoveEntriesById(BankCmd cmd);
    void Pool_ReleaseWithLock(UnloadCookie* pCookie);
};

extern BankMgr* g_pBankMgr;
extern void __cdecl UnloadBankCallback(unsigned long, void*, AkBankStatus, long, void*);

namespace AK {
namespace SoundEngine {
    AKRESULT __cdecl UnloadBank(unsigned long in_bankID, AkBankStatus& out_eStatus, long* out_pMemPoolID) {
        HANDLE hEvent = CreateEventW(0, 1, 0, 0);
        if (!hEvent)
            return AK_Fail;

        UnloadCookie cookie;
        cookie.pEvent = &hEvent;

        BankCmd cmd;
        cmd.bankId = in_bankID;
        cmd.pCookie = &cookie;
        cmd.flags = 1;
        cmd.memPoolId = -1;
        cmd.callback = (void*)&UnloadBankCallback;
        cmd.reserved0 = 0;
        cmd.reserved1 = 0;
        cmd.reserved2 = 0;

        int res = g_pBankMgr->Queue_RemoveEntriesById(cmd);
        if (res != 1) {
            CloseHandle(hEvent);
            return AK_Fail;
        }

        if (WaitForSingleObject(hEvent, 0xffffffff) == 0) {
            out_eStatus = cookie.eStatus;
            if (out_pMemPoolID) {
                *out_pMemPoolID = cookie.memPoolId;
            }
            if (out_eStatus != AkBankStatus_Unloaded) {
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
