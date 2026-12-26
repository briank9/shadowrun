// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Core] Constructor of an object that writes to a file: opens the file with the given name, if there is one.
// NAME: hkStdioStreamWriter_ctor
// Havok: small object ctor. Base stores a word (=1), the vptr store follows, then the volatile byte flag (=1), and
// when the argument is non-null the object keeps the result of an imported 2-argument cdecl call (tag = a rdata address).
extern const char g_tag_a4b9d0;
__declspec(dllimport) void* __cdecl Havok_Attach_a4b9d0(void* p, const void* tag);

struct Base { char p4[2]; short s6; Base() { s6 = 1; } };
struct Rec : Base {
    virtual void v0();
    void* p8;
    volatile unsigned char b_c;
    Rec(void* arg);
};

// FUNCTION: 00a4b9d0
Rec::Rec(void* arg)
{
    b_c = 1;
    if (arg) p8 = Havok_Attach_a4b9d0(arg, &g_tag_a4b9d0);
}
