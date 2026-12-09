// STATUS: 97.2% "post" resolve order; "mid" order (e.obj; hh=h; e.tag) gives exact code except push ebx scheduled after the first store (1-byte shift, 12.5%), same as 007c46a0/007c47a0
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
  volatile HandleEntry e;
  e.obj = o; e.tag = t; unsigned hh = h;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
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
