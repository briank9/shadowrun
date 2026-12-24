// STATUS: MATCH
// DOES: [Objects] Adds an object to the table under a given name and to the list of objects.
// NAME: NamedObjects_AddWithName
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Hdr { bool Probe(); };
struct Blk { int pad0; int f4; };
struct Q { void Add(Blk* b); };
struct Srv {
    char pad_0[0xc];
    char cs[0x1c];
    Q q;
    int* Alloc(Hdr* h);
    void F(Blk* b, Hdr* h);
};
// FUNCTION: 004b8000
void Srv::F(Blk* b, Hdr* h) {
    if (h->Probe()) return;
    EnterCriticalSection(cs);
    LeaveCriticalSection(cs);
    int v = b ? b->f4 : 0;
    EnterCriticalSection(cs);
    int* p = Alloc(h);
    *p = v;
    LeaveCriticalSection(cs);
    q.Add(b);
}
