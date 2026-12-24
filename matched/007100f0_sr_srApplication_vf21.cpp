// FUNCTION: 0x007100f0
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Debug] Writes "Loaded Game" to the on-screen message list.
// NAME: sr::srApplication::OnGameLoaded
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                          // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x00466680

struct WString {
    char* m_str;
    WString(const char* s); // 0x467320
    ~WString() {
        if (m_str && InterlockedDecrement((long*)(m_str - 4)) == 0) {
            Mem_FreeOrRelease(m_str - 4, g_heap);
        }
    }
};

struct AppMgr {
    void notify(int a, WString* s, int b, double c); // 0x6f8a90
};
extern AppMgr* g_appMgr; // 0x1942c18

namespace sr {
struct srApplication {
    void vf21();
};
void srApplication::vf21() {
    AppMgr* mgr = g_appMgr;
    if (mgr) {
        WString s("L");
        mgr->notify(0, &s, 0, -1.0);
    }
}
}
