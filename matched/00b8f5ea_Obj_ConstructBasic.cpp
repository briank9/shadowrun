// STATUS: MATCH (returns this (mov eax,ecx up front))
// FLAGS: /O1 /Oy- /Gy
// Obj_ConstructBasic: constructor body: zeroes an int, builds a zero Vec2 local and copies it into two Vec2 fields, then stores the vtable.
extern char g_vtBasic;                                 // PTR_Bounds_Accumulate2D_00ff26e4

struct Vec2 { float x, y; };

struct Basic {
  void* vptr;          // +0x00
  Vec2 p;              // +0x04
  Vec2 q;              // +0x0c
  int c;               // +0x14
  Basic* Construct();
};

// FUNCTION: 00b8f5ea
Basic* Basic::Construct() {
  Basic* s = this;
  s->c = 0;
  Vec2 z;
  z.x = 0.0f;
  z.y = 0.0f;
  s->vptr = &g_vtBasic;
  s->q = z;
  s->p = z;
  return s;
}
