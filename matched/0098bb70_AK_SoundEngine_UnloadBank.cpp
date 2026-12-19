// STATUS: 88.0% exact 133B size, 1-insn cmd.res scheduling before jne
// COMPILER: 1310
// FLAGS: /O2 /Gy
enum AKRESULT { AK_Success = 1, AK_Fail = 2 };
enum AkBankStatus { AkBankStatus_OK = 0 };
typedef void (__cdecl *AkBankCallbackFunc)(unsigned long, AkBankStatus, long, void*);
struct UnloadCmd {
    unsigned long id;
    AkBankCallbackFunc cb;
    void* cookie;
    int neg1;
    AKRESULT res;
    int z0;
    int z1;
    int z2;
};
struct Mgr {
    AKRESULT GetWideId(const unsigned short* name, unsigned long* outId);
    AKRESULT Enqueue(UnloadCmd cmd);
};
extern Mgr* g_mgr;

// FUNCTION: 0098bb70
namespace AK { namespace SoundEngine {
AKRESULT __cdecl UnloadBank(const unsigned short* name, AkBankCallbackFunc cb, void* cookie) {
    unsigned long id = 0;
    if (g_mgr) {
        AKRESULT res = g_mgr->GetWideId(name, &id);
        UnloadCmd cmd;
        cmd.res = res;
        if (res == AK_Success) {
            cmd.id = id;
            cmd.cb = cb;
            cmd.cookie = cookie;
            cmd.neg1 = -1;
            cmd.z0 = 0;
            cmd.z1 = 0;
            cmd.z2 = 0;
            res = g_mgr->Enqueue(cmd);
        }
        return res;
    }
    return AK_Fail;
}
} }
