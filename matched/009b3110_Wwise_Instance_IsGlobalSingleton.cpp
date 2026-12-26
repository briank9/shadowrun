// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b3110
// STATUS: MATCH
// DOES: [Audio] Returns whether the object equals the value in the global 0195af50 (main bus); used by Wwise_Getter_IsInstanceIfSet.

struct Obj;
extern Obj* g_singleton;

struct Obj {
    bool IsGlobalSingleton() {
        return this == g_singleton;
    }
};

bool (Obj::*g_keep)() = &Obj::IsGlobalSingleton;
