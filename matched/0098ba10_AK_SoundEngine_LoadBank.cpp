// STATUS: MATCH
// FUNCTION: 0x0098ba10
// COMPILER: 1310
// DOES: [Audio] Queues an asynchronous load command for the sound bank with the given name and returns its ID.
// FLAGS: /O2 /Gy

typedef unsigned short wchar_t;

struct BankQueueItem {
    unsigned long bankID;
    void* pfnCb;
    void* pCookie;
    int memPoolId;
    int z4;
    int z5;
    int z6;
    int z7;
};

struct BankMgr {
    int GetBankIDFromName(const wchar_t* pszName, unsigned long& out_bankID);
    int QueueCommand(BankQueueItem item);
};

extern BankMgr* g_pBankMgr;

inline int Conv(const wchar_t* n, unsigned long& id) { if (g_pBankMgr) return g_pBankMgr->GetBankIDFromName(n, id); return 2; }
namespace AK {
namespace SoundEngine {
    int LoadBank(const wchar_t* in_pszString, void* in_pfnBankCallback, void* in_pCookie, int in_memPoolId, unsigned long& out_bankID) {
        int res = Conv(in_pszString, out_bankID);
        if (res == 1) {
            BankQueueItem item;
            item.bankID = out_bankID;
            item.memPoolId = in_memPoolId;
            item.pfnCb = in_pfnBankCallback;
            item.pCookie = in_pCookie;
            item.z4 = 0;
            item.z5 = 0;
            item.z6 = 0;
            item.z7 = 0;
            res = g_pBankMgr->QueueCommand(item);
        }
        return res;
    }
}
}
