// STATUS: MATCH
// DOES: [Weapons] Returns how large the crosshair of a weapon must be for its current spread and shot pattern.
// NAME: sr::Weapon::GetCrosshairSize
struct Owner {
    char pad_0[0x38c];
    int mode;                   // +0x38c
    char pad_390[0x3ac - 0x390];
    float spread;               // +0x3ac
    char pad_3b0[0x3cc - 0x3b0];
    float off[4];               // +0x3cc
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  e.obj = o; unsigned hh = h; *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(volatile unsigned*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return *(Owner* volatile*)&e.obj;
  return 0;
}

struct Gauge {
    char pad_0[0x1c];
    unsigned h;                 // +0x1c
    void ScalePercent(float* a, float* b);   // 0x88d320
    void ApplyOffsetClamp(float* a, float* b);
};

// FUNCTION: 0088d440
void Gauge::ApplyOffsetClamp(float* a, float* b)
{
    Owner* o = Resolve(&g_HandleTable[h & 0xffff], h);
    ScalePercent(a, b);
    a[0] = o->off[0] + a[0];
    a[1] = o->off[1] + a[1];
    b[0] = o->off[2] + b[0];
    b[1] = o->off[3] + b[1];
    switch (o->mode) {
    case 0:
        return;
    case 1: case 2:
        a[0] -= o->spread;
        a[1] += o->spread;
        b[0] -= o->spread;
        b[1] += o->spread;
        break;
    }
}
