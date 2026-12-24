// STATUS: MATCH
// DOES: [Physics] Finds the nearest contact of the character along a path; nothing for the dead.
// NAME: sr::Biped::FindClosestContact
struct Vec3 { float x, y, z; Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Body { char pad[0xb4]; Vec3 pos; };
struct BodyHandle { Body* Handle_ResolveObject(); };
struct Table { void* Table_GetEntryPtrByKey(); };

struct Phys {
  char pad_0[0x60];
  BodyHandle body;   // +0x60
  char pad_61[0x3f];
  Table table;       // +0xa0
  bool Obj_IsValueBelowThreshold(int a);
  bool Collect(void* e, int c, int* out, bool b);
  bool Pool_FindNearestSqrt(int a, int b, Vec3* v, int c);
  bool Physics_ClosestContactQuery(int a, int b, int c, bool d);
};

// FUNCTION: 007d3530
bool Phys::Physics_ClosestContactQuery(int a, int b, int c, bool d)
{
  if (Obj_IsValueBelowThreshold(a)) return false;
  Vec3 v = body.Handle_ResolveObject()->pos;
  void* e = table.Table_GetEntryPtrByKey();
  int out = 0;
  if (Collect(e, c, &out, !d)) {
    if (!d) return Pool_FindNearestSqrt(a, b, &v, c);
    return true;
  }
  return false;
}
