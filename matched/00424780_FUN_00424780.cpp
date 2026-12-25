// STATUS: MATCH
// DOES: [Containers] Frees the memory of the array at offset 0x14 of the given record and clears its three pointers.
struct Buf24 { char pad[0x14]; void* p14; int a18; int a1c; };
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
// FUNCTION: 00424780
void Buf24_Reset(Buf24* b) {
  if (b->p14) Mem_FreeOrRelease(b->p14, DAT_011e86d8);
  b->p14 = 0;
  b->a18 = 0;
  b->a1c = 0;
}
