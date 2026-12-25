// STATUS: MATCH
// DOES: [Memory] Destructor of an object of 128 bytes with the memory at offset 0x10, or of an array of them; frees the object or array if asked.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void __stdcall VecDelete(void* p, unsigned size, unsigned n, void (*dt)(void*));
void ElemDtor(void* p);
struct Elem80 {
  char pad_0[0x10];
  void* p10;
  void* DeletingDtor(unsigned flags);
};
// FUNCTION: 00708220
void* Elem80::DeletingDtor(unsigned flags) {
  if (flags & 2) {
    char* base = (char*)this - 0x10;
    VecDelete(this, 0x80, *(unsigned*)base, ElemDtor);
    if (flags & 1) Mem_FreeOrRelease(base, DAT_011e86d8);
    return base;
  }
  if (p10) Mem_FreeOrRelease(p10, DAT_011e86d8);
  if (flags & 1) Mem_FreeOrRelease(this, DAT_011e86d8);
  return this;
}
