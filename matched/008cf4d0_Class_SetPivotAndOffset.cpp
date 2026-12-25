// STATUS: MATCH
// DOES: [Weapons] Stores in a projectile the object that it belongs to and a place relative to it, and marks them as set.
struct Piv { int a; int b; };
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Cls {
  char pad_0[0x427];
  bool flag;
  char pad_1[4];
  int pivot;
  V3 off;
  void Class_SetPivotAndOffset(Piv* p, V3* v);
};

// FUNCTION: 008cf4d0
void Cls::Class_SetPivotAndOffset(Piv* p, V3* v)
{
  flag = true;
  if (p) pivot = p->b; else pivot = 0;
  off = *v;
}