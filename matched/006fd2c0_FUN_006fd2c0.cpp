// STATUS: MATCH
// DOES: [Containers] Swaps two entries in two lists that belong together, one with 8-byte and one with 4-byte entries.
// FUNCTION: 006fd2c0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Prop { float v; Prop(const Prop& o) : v(o.v) {} __forceinline Prop& operator=(const Prop& o) { v = o.v; return *this; } };
struct Elem { int key; float val; __forceinline Elem& operator=(const Elem& o) { key = o.key; val = o.val; return *this; } };
struct ElemArr { Elem* data; }; struct FArr { float* data; };
template <class T> __forceinline void Sw(T& a, T& b) { T t = a; a = b; b = t; }
template <class T> __forceinline void Sw2(T* d, int i, int j) { T t = d[i]; d[i] = d[j]; d[j] = t; }
void __stdcall Swap(ElemArr* a, FArr* f, int i, int j) {
  if (i == j) return;
  Elem t = a->data[i]; a->data[i] = a->data[j]; a->data[j] = t;
  Sw(f->data[i], f->data[j]);
}
