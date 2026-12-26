// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Files] Appends an object with its class and section to the list of objects to write; class descriptions are counted apart.
// NAME: hkPackfileWriter_AddPending
void Buffer_GrowDoubleCopy(void* self, int n);
extern char DAT_0195b854;

struct Rec { int a; char* b; int c; int d; int e; int f; };
template<class T> struct Arr {
  T* data;
  int size;
  unsigned cap;
  __forceinline void PushBack(const T& v) {
    if (size == (int)(cap & 0x3fffffff)) Buffer_GrowDoubleCopy(this, sizeof(T));
    data[size] = v;
    size = size + 1;
  }
};
struct Queue {
  char pad_0[8];
  Arr<Rec> recs;
  char pad_14[0x88 - 0x14];
  int n88;
  int n8c;
  int Types_ResolveOrReport(int c, int d, int e);
  void Queue_AppendRecordTyped(int a, char* b, int c, int d, int e);
};
// FUNCTION: 00b4c9f0
void Queue::Queue_AppendRecordTyped(int a, char* b, int c, int d, int e)
{
  Rec r;
  r.a = a; r.b = b; r.c = c; r.d = d;
  r.e = Types_ResolveOrReport(c, d, e);
  r.f = -1;
  recs.PushBack(r);
  n8c += (b == &DAT_0195b854);
  n88 += (b != &DAT_0195b854);
}
