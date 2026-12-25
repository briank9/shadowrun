// STATUS: MATCH (automatch: twin of 0063ea70)
// DOES: [Network] Copies a network identifier with a 32-bit number (offset 0x44): the number, the 64-byte text and the vtable.
#include <string.h>
#pragma intrinsic(memcpy)
extern int g_vtA;
extern int g_vtB;
struct Moniker {
  void* vf;
  unsigned name[16];
  unsigned tail;
  void ctor_dtor(unsigned* p);
};
// FUNCTION: 006590b0
void Moniker::ctor_dtor(unsigned* p) {
  unsigned* q = p ? p + 0x11 : 0;
  tail = *q;
  vf = (void*)&g_vtA;
  memcpy(name, p + 1, 0x40);
  vf = (void*)&g_vtB;
}
