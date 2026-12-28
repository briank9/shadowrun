// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts the order to unload a sound bank into the queue of the bank loader.
struct UnloadReq {
    int a, b, c, d, e, f, g, h;
};

struct BankMgr {
    int DoUnload(UnloadReq req);
};

extern BankMgr* g_pBankMgr;

namespace AK {
namespace SoundEngine {
int UnloadBank(int a, int b, int c);
}
}

// FUNCTION: 0098bc00
int AK::SoundEngine::UnloadBank(int a, int b, int c) {
    UnloadReq req;
    req.a = a;
    req.b = b;
    req.c = c;
    req.e = 1;
    req.d = -1;
    req.f = 0;
    req.g = 0;
    req.h = 0;
    return g_pBankMgr->DoUnload(req);
}
