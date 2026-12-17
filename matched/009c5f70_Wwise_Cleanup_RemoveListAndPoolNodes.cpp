// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c5f70
// STATUS: MATCH

struct Mgr1 { void Remove(void* p); };
struct Mgr2 { void Remove(void* p); };

extern Mgr1* g_mgr1;
extern Mgr2* g_mgr2;

struct Obj {
    void Cleanup() {
        g_mgr1->Remove(this);
        g_mgr2->Remove(this);
    }
};

void (Obj::*g_keep)() = &Obj::Cleanup;
