// STATUS: 96.1%
// FUNCTION: 0x0098ba10
// COMPILER: 1310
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

namespace AK {
namespace SoundEngine {
    int LoadBank(const wchar_t* in_pszString, void* in_pfnBankCallback, void* in_pCookie, int in_memPoolId, unsigned long& out_bankID) {
        if (g_pBankMgr) {
            int res = g_pBankMgr->GetBankIDFromName(in_pszString, out_bankID);
            if (res != 1) {
                return res;
            }
            BankQueueItem item;
            item.bankID = out_bankID;
            item.memPoolId = in_memPoolId;
            item.pfnCb = in_pfnBankCallback;
            item.pCookie = in_pCookie;
            item.z4 = 0;
            item.z5 = 0;
            item.z6 = 0;
            item.z7 = 0;
            return g_pBankMgr->QueueCommand(item);
        }
        return 2;
    }
}
}
