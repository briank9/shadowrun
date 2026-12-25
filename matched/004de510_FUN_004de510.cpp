// STATUS: MATCH
// DOES: [Audio] Returns the first 32-bit value of the object behind the pointer at offset 4 plus 8.
// Thiscall: p = this->node; return (char*)p->first + 8 (mov eax,[ecx+4]; mov eax,[eax]; add eax,8). Same shape as 00490d60.
// FUNCTION: 004de510
struct Inner4de {
  void* first;
};

struct Outer4de {
  char pad_0[4];
  Inner4de* node;
  void* Get();
};

void* Outer4de::Get() {
  return (char*)node->first + 8;
}
