// STATUS: MATCH twin of 00412b70
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create the first team list of the lobby.
// NAME: XuiClass_Team3ColumnList1_CreateInstance
// COM-style factory: *out = 0; *out = new CTeam3ColumnList2(arg); return 0 (class operator new = Mem_AllocWithTlsHeap + throw bad_alloc).
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct Base {
    int value, b, c;
    Base() throw() : value(0) { c = 0; b = 0; }
};

struct CTeam3ColumnList2 : Base {
    int pad[(0x54 - 16) / 4];
    CTeam3ColumnList2(int v) throw() { value = v; }
    virtual void v0();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

// FUNCTION: 00415a40
long __stdcall Obj_Create(int v, CTeam3ColumnList2** out)
{
    *out = 0;
    *out = new CTeam3ColumnList2(v);
    return 0;
}
