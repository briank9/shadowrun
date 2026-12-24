// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Queues an asynchronous unload command for the sound bank with the given name.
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

inline AKRESULT Conv(const unsigned short* n, unsigned long& id) { if (g_mgr) return g_mgr->GetWideId(n, &id); return AK_Fail; }
// FUNCTION: 0098bb70
namespace AK { namespace SoundEngine {
AKRESULT __cdecl UnloadBank(const unsigned short* name, AkBankCallbackFunc cb, void* cookie) {
    unsigned long id = 0;
    AKRESULT res = Conv(name, id); if (res == AK_Success) { UnloadCmd cmd; cmd.res = res; cmd.id = id; cmd.cb = cb; cmd.cookie = cookie; cmd.neg1 = -1; cmd.z0 = 0; cmd.z1 = 0; cmd.z2 = 0; res = g_mgr->Enqueue(cmd); } return res;
}
} }
