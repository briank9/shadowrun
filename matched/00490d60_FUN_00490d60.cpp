// STATUS: MATCH
// DOES: [Debug] Returns the first 32-bit value of the object behind the pointer at offset 4 plus 8.
// Thiscall: p = this->node; return (char*)p->first + 8 (mov eax,[ecx+4]; mov eax,[eax]; add eax,8).
// FUNCTION: 00490d60
struct Inner490 {
  void* first;
};

struct Outer490 {
  char pad_0[4];
  Inner490* node;
  void* Get();
};

void* Outer490::Get() {
  return (char*)node->first + 8;
}
