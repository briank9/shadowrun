// STATUS: 96.0% prologue uses add edi,-1 (not sub edi,1) and the loop uses the jns form; the tail is a CRT alignment (lea esp,[esp]) we do not reproduce
// FLAGS: /O2 /Gy
// CRT helper (VS2005 vector_constructor_iterator): calls ctor(p) count times, advancing p by size each time.
typedef void (__thiscall *VectorCtorFn)(void* self);

// FUNCTION: 00401d20
void __stdcall vector_constructor_iterator(void* p, unsigned int size, int count, VectorCtorFn ctor) {
  int i = count;
  i -= 1;
  if (i >= 0) {
    do {
      ctor(p);
      p = (char*)p + size;
      i -= 1;
    } while (i >= 0);
  }
}
