// STATUS: MATCH
// DOES: [Core] Returns the first 32-bit value of the object behind the pointer at offset 4 plus 8.
// Thiscall: p = this->node; return (char*)p->first + 8 (mov eax,[ecx+4]; mov eax,[eax]; add eax,8). Same shape as 00490d60.
// FUNCTION: 004ec020
struct Inner4ec {
  void* first;
};

struct Outer4ec {
  char pad_0[4];
  Inner4ec* node;
  void* Get();
};

void* Outer4ec::Get() {
  return (char*)node->first + 8;
}
