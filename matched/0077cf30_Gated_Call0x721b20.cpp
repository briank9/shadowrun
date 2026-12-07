// STATUS: 65.2% args pushed in ecx/edx pairs, original loads each into edx and pushes one at a time
struct GateMgr {
    char pad_0[0x10d];
    unsigned char enabled;
};
extern GateMgr* g_gateMgr;

struct Gated;
void* __stdcall Gated_Target0x721b20(Gated* self, int a, int b, int c, int d);

struct Gated {
    Gated* Call(int a, int b, int c, int d);
};

// FUNCTION: 0077cf30
Gated* Gated::Call(int a, int b, int c, int d) {
    if (g_gateMgr->enabled) {
        void* r = Gated_Target0x721b20(this, a, b, c, d);
        return (Gated*)r;
    }
    return this;
}
