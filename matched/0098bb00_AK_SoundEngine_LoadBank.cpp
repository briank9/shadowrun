// STATUS: MATCH
// DOES: [Audio] Queues a command to load a sound bank from memory and returns the ID of the bank.
// COMPILER: 1310
// FLAGS: /O2 /Gy
enum AKRESULT { AK_Success = 1 };
enum AkBankStatus { AkBankStatus_OK = 0 };
typedef void (__cdecl *AkBankCallbackFunc)(unsigned long, AkBankStatus, long, void*);
struct BankCmd { unsigned long bankID; AkBankCallbackFunc cb; void* cookie; long memPoolId; int eType; const void* pInMem; unsigned long size; int zero2; };
struct Mgr { unsigned long NextId(); AKRESULT Queue(BankCmd cmd); };
extern Mgr* g_mgr;
// FUNCTION: 0098bb00
namespace AK {
    namespace SoundEngine {
        AKRESULT __cdecl LoadBank(void* pInMem, unsigned long size, AkBankCallbackFunc cb, void* cookie, long memPoolId, unsigned long& outBankId)
        {
            BankCmd c;
            unsigned long id = g_mgr->NextId();
            outBankId = id;
            c.eType = 0;
            c.bankID = id;
            c.memPoolId = memPoolId;
            c.cb = cb;
            c.cookie = cookie;
            c.pInMem = pInMem;
            c.size = size;
            c.zero2 = 0;
            return g_mgr->Queue(c);
        }
    }
}
