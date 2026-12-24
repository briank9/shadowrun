// STATUS: MATCH
// DOES: [Camera] Changes the zoom at once or step by step.
// NAME: sr::CameraManager::SetZoom
struct Target {
  char pad_0[0x188];
  float field_188;
  void SetFieldAndNotifyAll(float v, int n);    // 0x53f350
};
struct Ref { Target* Resolve(); };              // 0x4dbae0
struct Owner {
  char pad_0[0x108];
  int field_108;
  int pad_10c;
  Ref* field_110;
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

// handle reloaded between the two stores
__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ramp {
  bool field_108;
  char pad_109[3];
  float field_10c;
  float field_110;
  float field_114;
  float field_118;
  float field_11c;
  __forceinline void Start(float a, float c, float d) {
    field_10c = 0.0f;
    field_114 = a;
    field_118 = a;
    field_11c = c;
    field_110 = d;
    field_108 = true;
  }
};

struct Obj {
  char pad_0[0xc];
  unsigned hOwner;
  char pad_10[0x108 - 0x10];
  Ramp ramp;
  float field_120;
  bool field_124;
  char pad_125[3];
  float field_128;
  void ActivateAndNotify(float v, bool direct);
};

// FUNCTION: 008f2ea0
void Obj::ActivateAndNotify(float v, bool direct) {
  Owner* o = (Owner*)ResolveMid(&g_HandleTable[hOwner & 0xffff], hOwner);
  if (o->field_108 > 0) {
    Target* t = o->field_110->Resolve();
    if (t != 0) {
      field_124 = true;
      field_128 = v;
      if (direct) {
        ramp.Start(t->field_188, v, field_120);
        return;
      }
      t->SetFieldAndNotifyAll(v, 0);
    }
  }
}
