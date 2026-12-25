// STATUS: MATCH
// DOES: [Memory] Runs a given constructor for every entry of an array.
// FLAGS: /O2 /Gy
typedef void (__thiscall *VectorCtorFn)(void* self);

// FUNCTION: 00401d20
void __stdcall vector_constructor_iterator(void* p, unsigned int size, int count, VectorCtorFn ctor) {
  while (--count >= 0) {
    ctor(p);
    p = (char*)p + size;
  }
}
