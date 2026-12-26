// STATUS: MATCH
// Wwise::Flags_GetMergedStateByte
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether the sound effect of a mixer bus is switched off: by its own setting, a game value or a sound state.
// NAME: Wwise::Bus_GetBypassFX

struct Obj;
struct Mgr {
    float GetFloat(Obj* obj, int a, int b);
};
extern Mgr* g_mgr;

struct Sub {
    unsigned char pad[0x35];
    bool flag35;
};

struct Obj {
    unsigned char pad0[0x44];
    Sub* sub;
    int f48;
    unsigned char pad1[0x5c - 0x4c];
    unsigned char b0 : 5;
    unsigned char bit5 : 1;
    unsigned char pad2[3];
    unsigned int flags;

    bool GetState();
};

// FUNCTION: 009b3120
bool Obj::GetState() {
    bool res = (bit5 != 0);
    if (f48 != -1 && (flags & 0x100)) {
        if (g_mgr->GetFloat(this, 8, 0) != 0.0f) {
            return true;
        }
        return false;
    }
    if (sub) {
        res = sub->flag35;
    }
    return res;
}
