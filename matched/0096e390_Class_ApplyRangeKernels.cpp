// STATUS: MATCH
// DOES: [Animation] Works out where the hands are relative to the weapon after they were moved onto it.
// NAME: sr::Biped::UpdateHandOffsets
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}
struct Pose;
struct Mat { float m[12]; };
void Orient_ComputeRelativeMatrix(Pose* p, int a, int b, int c, Mat* out);
struct R { int b; int c; int a; };
struct K {
  char pad_0[0x3a4];
  unsigned h;
  char pad_3a8[0x518 - 0x3a8];
  R r1;
  int pad524[2];
  R r2;
  int pad538[2];
  Mat m1;
  Mat m2;
  void Class_ApplyRangeKernels();
};
// FUNCTION: 0096e390
void K::Class_ApplyRangeKernels()
{
  Pose* p = Resolve<Pose>(&g_HandleTable[h & 0xffff], h);
  if (r1.a > 0 && r1.b > 0 && r1.c > 0)
    Orient_ComputeRelativeMatrix(p, r1.a, r1.b, r1.c, &m1);
  if (r2.a > 0 && r2.b > 0 && r2.c > 0)
    Orient_ComputeRelativeMatrix(p, r2.a, r2.b, r2.c, &m2);
}
