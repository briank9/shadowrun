// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b3110
// STATUS: MATCH

struct Obj;
extern Obj* g_singleton;

struct Obj {
    bool IsGlobalSingleton() {
        return this == g_singleton;
    }
};

bool (Obj::*g_keep)() = &Obj::IsGlobalSingleton;
