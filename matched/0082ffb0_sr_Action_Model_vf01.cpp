// STATUS: MATCH
// DOES: [Objects] Loads the settings of the mission script action for the model of an object.
// NAME: sr::Action_Model::Load
// sr::Action_Model::vf01: base gaia::Action::vf01, then (non-skipped) serializes the model fields by version.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Table;
extern Table* DAT_0195967c;

struct Id {
    unsigned v;
    Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void Serialize(void* p, int n);   // 0x18
};
struct Ctx { int a, b, c; int count; };

struct WWS {
    wchar_t* s;
    WWS() : s(0) {}
    long* Rc() const { return (long*)((char*)s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~WWS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } }
};
struct String {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~String() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
    String& operator=(const String& o) throw();   // 0x438c00
};
String __cdecl String_FromWide(const WWS& w);    // 0x469760
void Stream_ReadWString(Stream* s, WWS* w);      // 0x490460
void Obj_ReleaseVirtualPtr(Stream* s, String* w); // 0x490350
void Wrap_ReleasePairReturnFirst(Stream* s, void* p);   // 0x5f5a00
void Stream_ReadWStringTemp(Stream* s, void* p);        // 0x586460

namespace gaia {
struct Action {
    void vf01(Stream* s, const Id& id, Ctx* c);   // 0x5b26b0
};
}

namespace sr {
struct Action_Model : gaia::Action {
    char pad_0[0x58];
    int f58;
    int f5c;
    char pad_60[0x88 - 0x60];
    String f88;
    String f8c;
    char f90;
    char pad_91[3];
    int f94;
    char pad_98[0xc0 - 0x98];
    WWS fc0;
    char fc4[8];
    char fcc[0xc];
    char fd8[0xc];
    char fe4[0xc];
    char ff0[0xc];
    void ResetFromGlobals();                      // 0x82fa80
    void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0082ffb0
void Action_Model::vf01(Stream* s, const Id& id, Ctx* c)
{
    gaia::Action::vf01(s, Id(id, DAT_0195967c), c);
    if (c->count <= 0) {
        ResetFromGlobals();
        s->Serialize(&f58, 4);
        Wrap_ReleasePairReturnFirst(s, &f5c);
        if ((id.v >> 20) >= 3) {
            if ((id.v >> 20) >= 7) {
                Obj_ReleaseVirtualPtr(s, &f88);
            } else {
                WWS w;
                Stream_ReadWString(s, &w);
                f88 = String_FromWide(w);
            }
        }
        if ((id.v & 0xfff00000) >= 0x500000)
            s->Serialize(&f90, 1);
        if ((id.v & 0xfff00000) >= 0x200000)
            Stream_ReadWStringTemp(s, &f94);
        if ((id.v & 0xfff00000) >= 0x400000) {
            s->Serialize(fc4, 8);
            s->Serialize(fcc, 0xc);
            s->Serialize(fd8, 0xc);
            s->Serialize(fe4, 0xc);
            s->Serialize(ff0, 0xc);
        }
        if ((id.v >> 20) >= 6) {
            if ((id.v >> 20) >= 7) {
                Obj_ReleaseVirtualPtr(s, &f8c);
            } else {
                WWS w;
                Stream_ReadWString(s, &w);
                f8c = String_FromWide(w);
            }
        }
        if ((id.v & 0xfff00000) >= 0x700000)
            Stream_ReadWString(s, &fc0);
    }
}
}
