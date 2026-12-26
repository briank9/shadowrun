// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the sound monitor about a sound (message kind 8) and gives up the waiting action of its playing id.
// NAME: Wwise::Monitor_PostStoppedSound_009900c0
// FUNCTION: 009900c0

struct Vec16 {
    int a, b, c, d;
};

struct Big36 {
    int f[9];
};

struct Sub08 {
    char pad[0xc];
    unsigned int id;
};

struct Sub34 {
    char pad[0xd0];
    unsigned int val;
};

struct EventCtx {
    int pad00[2];
    Sub08* p08;
    int pad0c[3];
    Vec16 v18;
    unsigned int u28;
    int pad2c[2];
    Sub34* p34;
};

struct MgrObj {
    void Notify(unsigned int u);
};

extern MgrObj* g_pMgr;
extern "C" void __cdecl PostInternal(unsigned int u28, unsigned int val, Vec16 v18, int mode, Big36 big, unsigned int id, int zero);

void __stdcall PostEventWithParams(EventCtx* pCtx) {
    Big36 big;
    big.f[0] = 0;
    unsigned int id = pCtx->p08->id;
    unsigned int val = pCtx->p34 ? pCtx->p34->val : (unsigned int)-1;
    PostInternal(pCtx->u28, val, pCtx->v18, 8, big, id, 0);
    g_pMgr->Notify(pCtx->u28);
}
