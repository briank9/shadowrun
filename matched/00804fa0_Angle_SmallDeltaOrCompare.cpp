// STATUS: MATCH
// DOES: [AI] Tells whether a change of the view is small enough to be ignored.
// NAME: sr::State_Look::IsSmallTurn
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  return 0;
}

struct Ang { float x; float y; };
bool Math_AnglesWithinTolerance(float* a, float* b, float tol);
extern const float g_Tolerance;

struct Thing {
  char pad_0[0x20];
  unsigned handle;
  bool Check(Ang* p1, Ang* p2, float* d);
};

// FUNCTION: 00804fa0
bool Thing::Check(Ang* p1, Ang* p2, float* d) {
  Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (d[0] <= 0.01f && d[2] <= 0.01f) return true;
  float a = p1->y;
  float b = p2->y;
  return Math_AnglesWithinTolerance(&b, &a, g_Tolerance);
}
