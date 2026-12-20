// STATUS: 75.2% exact 109B size; moving zero1=0 and zero2=0 together after memPoolId=memPoolId lifts 68.8% -> 75.2%
// COMPILER: 1310
// FLAGS: /O2 /Gy
enum AKRESULT { AK_Success = 1 };
enum AkBankStatus { AkBankStatus_OK = 0 };
typedef void (__cdecl *AkBankCallbackFunc)(unsigned long, AkBankStatus, long, void*);
struct BankCmd {
    unsigned long id;
    AkBankCallbackFunc cb;
    void* cookie;
    long memPoolId;
    int zero1;
    void* pInMem;
    unsigned long size;
    int zero2;
};
struct Mgr {
    unsigned long NextId();
    AKRESULT Enqueue(BankCmd cmd);
};
extern Mgr* g_mgr;

// FUNCTION: 0098bb00
namespace AK { namespace SoundEngine {
AKRESULT __cdecl LoadBank(void* pInMem, unsigned long size, AkBankCallbackFunc cb, void* cookie, long memPoolId, unsigned long& outBankId) {
    BankCmd cmd;
    cmd.id = g_mgr->NextId();
    outBankId = cmd.id;
    cmd.memPoolId = memPoolId;
    cmd.zero1 = 0;
    cmd.zero2 = 0;
    cmd.cb = cb;
    cmd.cookie = cookie;
    cmd.pInMem = pInMem;
    cmd.size = size;
    return g_mgr->Enqueue(cmd);
}
} }
