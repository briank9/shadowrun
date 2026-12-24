// STATUS: MATCH
// DOES: [Map] Switches all objects of a map cell on or off and starts loading its object files the first time.
// NAME: Adept::Cell::SetState
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Entity {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual void Enable(int a);   // +0x68
    virtual void Disable();       // +0x6c
};
struct Obj { char pad_0[0xc]; Entity* ent; };

struct L { int d[3]; };
struct __declspec(align(8)) IdIter {
    L* list;
    void* it;
    IdIter(L* l) : list(l), it(0) {}
    void First();          // 0x4f78a0
    void Next();           // 0x4f7b00
    Obj* AdvanceValid();   // 0x4f7bb0
};

struct RefObj { int f0; int f4; };
struct Ref {
    RefObj* p;
    ~Ref();   // 0x489250
};
struct Slot { void* a; void* b; };
Ref Obj_AllocInitFourFields(int a, void (*fn)(), void* obj, int b, int c);  // 0x447bb0
void Slot_Assign(Slot* dst, const Ref& r);                                  // 0x48a0c0
void SectorMap_Callback();                                                  // 0x4f8190
extern char g_10f1f9c;

namespace Adept {
struct SectorMap {
    virtual void v00();
    char pad_4[0xbc];
    Slot* slots;            // +0xc0
    int count;              // +0xc4
    char* done;             // +0xc8
    char pad_cc[0x14];
    L list;                 // +0xe0
    char pad_ec[4];
    _CRITICAL_SECTION cs;   // +0xf0
    char pad_108[4];
    int mode;               // +0x10c
    void vf25(int m);
};

// FUNCTION: 004f8710
void SectorMap::vf25(int m)
{
    int old = mode;
    mode = m;
    {
        ScopedLock lock(&cs);
        IdIter it(&list);
        it.First();
        Obj* o;
        while ((o = it.AdvanceValid()) != 0) {
            it.Next();
            if (m == 0)
                o->ent->Disable();
            else
                o->ent->Enable(0);
        }
    }
    if (old == 0 && g_10f1f9c) {
        for (int i = 0; i < count; i++) {
            if (done[i] == 0) {
                done[i] = 1;
                Ref r = Obj_AllocInitFourFields(0, SectorMap_Callback, this, 0, 0);
                Slot_Assign(&slots[i], r);
            }
        }
    }
}
}
