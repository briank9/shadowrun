// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b3f50
// STATUS: MATCH
// DOES: [Audio] Returns the first bus on the way up that has an effect of its own.
// NAME: Wwise::Bus_FindEffectOwner_009b3f50

struct Obj;
extern Obj* g_singleton;

struct Obj {
    unsigned char pad[0x48];
    int field48;
    Obj* Fallback();
    Obj* Get() {
        if (field48 != -1 && this != g_singleton) {
            return this;
        }
        return Fallback();
    }
};

Obj* (Obj::*g_keep)() = &Obj::Get;
