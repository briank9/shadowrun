// STATUS: MATCH
// DOES: [Containers] Frees the memory of a growing array and makes it empty.
// NAME: Vector_Free_00bc1630
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf { char pad_[0x1c]; void* p; int q; int r; };
// FUNCTION: 00bc1630
void FUN_00bc1630(Buf* b) {
    if (b->p) Mem_FreeOrRelease(b->p, DAT_011e86d8);
    b->p = 0;
    b->q = 0;
    b->r = 0;
}
