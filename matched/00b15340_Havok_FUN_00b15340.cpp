// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives out the contact point: from the shape of which one corner is in use, or a worked out one.
// NAME: hkGsk_getContactPointB_00b15340
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Obj {
  int c0;
  int c1;
  char pad_8[0x18];
  V4 a;
  char pad_30[0x70];
  V4 b;
  char pad_b0[0x80];
  V4 c;
  void Func(const V4* p, V4* out);
};

// FUNCTION: 00b15340
void Obj::Func(const V4* p, V4* out) {
  if (c0 == 1) { *out = a; return; }
  if (c1 == 1) {
    *out = b;
    float t = p->w;
    out->x = out->x + p->x * t;
    out->y = out->y + p->y * t;
    out->z = out->z + p->z * t;
    out->w = out->w + p->w * t;
    return;
  }
  *out = c;
}
