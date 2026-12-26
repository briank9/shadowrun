// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Lets go of the typeface of a sized font and frees its buffers.
// NAME: SizedFont_Free
// FUNCTION: 00bb22f8
extern "C" void __stdcall Free_a(void* p);
extern "C" void __stdcall Free_b(void* p);
extern "C" void __stdcall Free_c(void* p);
struct Obj {
    void* p0;
    char pad_4[0x40];
    void* p44;
};
static __declspec(noinline) void Tear(Obj* o)
{
    Free_a(o->p0);
    if (o->p44) Free_b(o->p44);
    Free_c((char*)o + 0x5c);
}
void Use(Obj* o) { Tear(o); }
