// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Goes through the contacts found at a place and tells whether none of them blocks a character that wants to stand there.
// NAME: ContactList_IsFree
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* cs);
struct Mgr {
    int pad0;
    CriticalSection cs;
    int __thiscall check(void* p);
};
extern "C" Mgr* g_mgr;
struct Item {
    bool __thiscall test(const void* param);
};
struct Obj {
    int pad0;
    Item** m_begin;
    Item** m_end;
    char padc[8];
    void* m_items;
    bool __thiscall fn(int a, int b, int c);
};
// FUNCTION: 007da630
bool __thiscall Obj::fn(int a, int b, int c) {
    Item** end = m_end;
    EnterCriticalSection(&g_mgr->cs);
    Item** it = m_begin;
    char* p = (char*)m_items;
    while (it != end) {
        if (g_mgr->check(p) && (*it)->test(&a)) {
            LeaveCriticalSection(&g_mgr->cs);
            return false;
        }
        ++it;
        p += 4;
    }
    LeaveCriticalSection(&g_mgr->cs);
    return true;
}
