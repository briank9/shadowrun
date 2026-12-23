// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Data] Releases every UI handle in the table that has no references left, freeing its object by type.
// NOTE: __declspec(noalias) on HArr::Add, the HArr dtor helper and GetEntry stands in for what cl knew about these callees.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct IObj {
    virtual void __stdcall s0() = 0;
    virtual void __stdcall s1() = 0;
    virtual void __stdcall s2() = 0;
    virtual void __stdcall s3() = 0;
    virtual void __stdcall s4() = 0;
};
struct Entry { IObj* obj; int type; };
struct Item { int h; int a; int b; };
struct Holder { int pad0; int pad4; int refs; };
 void __stdcall Entry_Free(Entry* e);
struct HArr {
    Item* data;
    int count;
    int cap;
    HArr() : data(0), count(0), cap(0) {}
    ~HArr() { Dtor_ReleaseArrayAndClear(); }
    __declspec(noalias) void Dtor_ReleaseArrayAndClear();
    __declspec(noalias) void Add(int h);
};
struct Guard { void* p; __forceinline Guard(void* c) : p(c) { EnterCriticalSection(p); } __forceinline ~Guard() { LeaveCriticalSection(p); } };
struct Table {
    Item* items;
    Holder** holders;
    int count;
    int pad;
    char cs[0x18];
    __declspec(noalias) Entry* GetEntry(int h);
     int Remove(int h);
    void CleanupUnused();
};
// FUNCTION: 00b99534
void Table::CleanupUnused() {
    HArr list;
    Guard g(cs);
    int i;
    for (i = 0; i < count; i++) {
        if (holders[i]->refs == 0)
            list.Add(items[i].h);
    }
    for (i = 0; i < list.count; i++) {
        Item* p = &list.data[i];
        Entry* e = GetEntry(p->h);
        switch (e->type) {
        case 3: e->obj->s2(); break;
        case 2: e->obj->s3(); break;
        case 1: e->obj->s0(); break;
        case 0: e->obj->s4(); break;
        }
        Entry_Free(e);
        Remove(p->h);
    }
}
