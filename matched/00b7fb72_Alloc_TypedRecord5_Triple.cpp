// STATUS: 27.1% register-passed inputs (eax = object, ebx = record dest) cannot be expressed in plain C++; stack args and call order otherwise match
// Alloc_TypedRecord5_Triple: Class_InitTypedHandle(5) on the object, memset-like helper on the record, stores three args into the record
struct Handle {
  int pad[5];
  void Init(int v);   // Class_InitTypedHandle, __thiscall, 1 arg
};
void __cdecl w_memset(void);

// FUNCTION: 00b7fb72
void __stdcall Alloc_TypedRecord5_Triple(unsigned* rec, unsigned a, unsigned b, unsigned c) {
  Handle* h = (Handle*)rec;
  h->Init(5);
  w_memset();
  rec[0] = a;
  rec[1] = b;
  rec[2] = c;
}
