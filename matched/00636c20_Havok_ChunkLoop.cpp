// STATUS: MATCH
// DOES: [Network] Returns whether any byte of a block is not zero, checked in pieces of 256 bytes.
// FUNCTION: 00636c20
extern char Havok_Obj_f33008[];
int __cdecl Havok_Chunk_636b90(void* obj, unsigned char* p, unsigned int n);
bool __cdecl Fn(unsigned char* p, unsigned int n) {
  unsigned char* q = p;
  bool r = false;
  if (n > 0) {
    do {
      if (r) break;
      unsigned int chunk = n > 0x100 ? 0x100 : n;
      r = Havok_Chunk_636b90(Havok_Obj_f33008, q, chunk) != 0;
      n -= chunk;
      q += chunk;
    } while (n > 0);
  }
  return r;
}
