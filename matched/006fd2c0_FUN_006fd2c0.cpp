// STATUS: 11.2% struct copy of elements vs original's field-wise moves; register allocation (i in ecx, j in esi) and float temp differ
// FLAGS: /O2 /Gy /EHsc
struct Elem { int key; float val; };
struct ElemArr { Elem* data; };
struct FArr { float* data; };
// FUNCTION: 006fd2c0
void __stdcall Swap(ElemArr* a, FArr* f, int i, int j) {
  if (i == j) return;
  Elem* d = a->data;
  Elem ti = d[i];
  d[i] = d[j];
  d[j] = ti;
  float t = f->data[i];
  f->data[i] = f->data[j];
  f->data[j] = t;
}
