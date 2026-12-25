// STATUS: MATCH
// DOES: [Weapons] Stores in an order for a projectile the object that it belongs to and a place relative to it, and marks them as set.
struct Piv { int a; int b; };
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Cls {
  char pad_0[0x8c];
  int pivot;
  V3 off;
  char pad_9c[1];
  bool flag;
  void Anim_SetParamsAndFlag(Piv* p, V3* v);
};

// FUNCTION: 008cf6e0
void Cls::Anim_SetParamsAndFlag(Piv* p, V3* v)
{
  flag = true;
  if (p) pivot = p->b; else pivot = 0;
  off = *v;
}