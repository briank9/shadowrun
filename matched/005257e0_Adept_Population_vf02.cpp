// STATUS: MATCH
// DOES: [Loading] Saves a group of level objects in two files: those that are always loaded and those only for a new game.
// NAME: Adept::Population::Save
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x11e86d8

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() : s(0) {}
    ~WS() { if (s != 0) { long* p = Rc(); if (InterlockedDecrement(p) == 0) Mem_FreeOrRelease(p, g_heap); } }
    __declspec(noalias) WS& operator=(const WS& o);                       // 0x438c00
    void Set(const WS& o) {
        s = o.s;
        if (s) InterlockedIncrement(Rc());
    }
    __declspec(noalias) WS& operator+=(const char* p);                    // 0x45cc40
};

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Write(const void* src, int n);       // slot 7 (0x1c)
};
void Stream_WriteString(Stream* s, WS* str);          // 0x4903a0
struct Rec { char pad_0[0xc]; int count; };

struct __declspec(align(8)) ResId { unsigned lo, hi; };
extern ResId g_nullResId;                             // 0x1277b08

namespace IO {
struct DynamicStream : Stream {
    int data[8];
    DynamicStream(int mode);                          // 0x490070
    ~DynamicStream();                                 // 0x490210
};
struct Resource {
    void* vptr;
    int pad_4[7];
    ResId id;                                         // +0x20
    int pad_28[4];
    Resource(const char* path, int mode, int arg);    // 0x489e20
    ~Resource();                                      // 0x489820
    void EnterAndRemap(DynamicStream* s);             // 0x489700
};
}

struct Element { void Save(Stream* s, Rec* r); };    // 0x46e150
struct Cache { int Count(); };                        // 0x4808c0
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Element* Next();       // 0x480de0
    void Release();        // 0x480d20
};

namespace Adept {
struct PopulationBase {
    void vf02(Stream* s, Rec* r);                     // 0x46df80
};
struct Population : PopulationBase {
    void* vptr;
    int pad_4[2];
    Cache alwaysLoad;                                 // +0xc
    char pad_d[0x1c - 0xd];
    Cache newGame;                                    // +0x1c
    char pad_1d[0x40 - 0x1d];
    ResId alwaysId;                                   // +0x40
    ResId newGameId;                                  // +0x48
    WS name;                                          // +0x50
    void vf02(Stream* s, Rec* r);
};

// FUNCTION: 005257e0
void Population::vf02(Stream* s, Rec* r)
{
    PopulationBase::vf02(s, r);
    if (r->count > 0) return;
    WS path;
    alwaysId = g_nullResId;
    newGameId = g_nullResId;
    Stream_WriteString(s, &name);
    path.Set(name);
    path += "{always load}";
    {
        IO::DynamicStream ds(0);
        {
            int n = alwaysLoad.Count();
            Stream* st = &ds;
            st->Write(&n, 4);
        }
        CacheIter it(&alwaysLoad);
        it.Reset();
        for (Element* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            e->Save(&ds, r);
            if (r->count > 0) return;
        }
        IO::Resource res(path.s, 0, 1);
        res.EnterAndRemap(&ds);
        alwaysId = res.id;
        s->Write(&alwaysId, 8);
    }
    path = name;
    path += "{new game}";
    {
        IO::DynamicStream ds(0);
        {
            int n = newGame.Count();
            Stream* st = &ds;
            st->Write(&n, 4);
        }
        CacheIter it(&newGame);
        it.Reset();
        for (Element* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            e->Save(&ds, r);
            if (r->count > 0) return;
        }
        IO::Resource res(path.s, 0, 1);
        res.EnterAndRemap(&ds);
        newGameId = res.id;
        s->Write(&newGameId, 8);
    }
}
}
