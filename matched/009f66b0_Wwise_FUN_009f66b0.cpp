// STATUS: MATCH
// DOES: [Audio] Constructor of the settings of the equalizer as a copy of others; all three bands are marked as changed.
// NAME: Wwise::EQParams_CopyCtor_009f66b0
// Ctor from a const pointer to a derived record: base vptr, an imported call on the base's member at +4, derived vptr,
// a 16-dword array copy from the source (+0x1c, rep movsd), then three bytes +0x5c..+0x5e = 1.
__declspec(dllimport) void __stdcall Imp_9f66b0(void* p);
struct Base9f66 {
    char cs[0x18];            // +4
    Base9f66() { Imp_9f66b0(cs); }
    virtual void b0();
};
struct Arr16_9f66 { int d[16]; };
struct D9f66 : Base9f66 {
    Arr16_9f66 arr;           // +0x1c
    unsigned char b5c, b5d, b5e;
    D9f66(const D9f66* s);
    virtual void d0();
};
// FUNCTION: 009f66b0 ??0D9f66@@QAE@PBU0@@Z
D9f66::D9f66(const D9f66* s) : Base9f66()
{
    arr = s->arr;
    b5c = 1;
    b5d = 1;
    b5e = 1;
}
