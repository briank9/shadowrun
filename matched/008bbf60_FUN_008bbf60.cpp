// STATUS: MATCH
// DOES: [Memory] Frees the array of the given object (offset 4) and clears its three pointers.
// FUNCTION: 008bbf60
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Buf { int pad_0; void* p; unsigned b; unsigned c; };
void __cdecl Buf_Reset_8bbf60(Buf* o) {
    if (o->p) Mem_FreeOrRelease(o->p, DAT_011e86d8);
    o->p = 0;
    o->b = 0;
    o->c = 0;
}
