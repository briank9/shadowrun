// STATUS: MATCH
// DOES: [Magic] Updates the smoke magic: fades in and out and ends other abilities of the character.
// NAME: sr::Ghost::Update
// sr::Ghost::vf17(float dt): per-mode ghost fade update (jump table over mode 0..6), then pushes the fade to the
// target, updates the linked effect (clamped ratio + position), and calls the base Resurrection::vf17.
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Hnd { unsigned h; __forceinline void* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); } };

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 { float x, y, z; };
struct Item {
  V16(a)
  virtual void s10(); virtual void s11(); virtual void s12();
  virtual bool IsReady();        // +0x4c
  V16(c) V16(d)
  virtual void Signal(int k);    // +0xd0
};
struct ItemList { Item* Current(); };   // 0x71eac0
struct Body {
  char pad_0[0x88];
  float duration;                // +0x88
  char pad_8c[0xf8 - 0x8c];
  float maxFade;                 // +0xf8
};
struct Unit {
  V16(a) V16(b) V16(c)
  V4(d0) V4(d1) V4(d2)
  virtual void s3c(); virtual void s3d(); virtual void s3e();
  virtual float GetMaxHealth();  // +0xfc
  V4(f0) V4(f1)
  virtual double GetHealth();    // +0x120
  bool IsAlive();                // 0x7afa30
  void SetFade(float f);         // 0x7d0d10
  const Vec3* GetPos();          // 0x7aff60
  void Expire(int a);            // 0x7d6040
  char pad_4[0x984 - 4];
  float timer;                   // +0x984
  char pad_988[0xf90 - 0x988];
  ItemList items;                // +0xf90
};
struct Effect {
  char pad_0[0x198];
  float ratio;                   // +0x198
  char pad_19c[0x1a4 - 0x19c];
  float px, py, pz;              // +0x1a4
};

int __stdcall Snd_GetPosition(int a, int b, float* out);   // 0xbbb572

namespace sr {
struct Resurrection {
  V16(a) V16(b) V4(c0) V4(c1)
  virtual void s28(); virtual void s29();
  virtual void OnRevive();       // +0xa8
  char pad_4[0x1c - 4];
  Hnd hBody;                     // +0x1c
  char pad_20[0x28 - 0x20];
  int mode;                      // +0x28
  int f2c;
  int f30;                       // +0x30
  int f34;                       // +0x34
  Hnd hUnit;                     // +0x38
  char pad_3c[0x50 - 0x3c];
  Hnd hEffect;                   // +0x50
  char pad_54[0xd8 - 0x54];
  float time;                    // +0xd8
  float fade;                    // +0xdc
  bool fading;                   // +0xe0
  void vf17_0087e980(float dt);           // 0x87e980
};
struct Ghost : Resurrection {
  float CalcFade();              // 0x8694d0
  void vf17_0087e980(float dt);
};
}

// FUNCTION: 00869580
void sr::Ghost::vf17_0087e980(float dt)
{
  Body* body = (Body*)hBody.Get();
  Unit* u = (Unit*)hUnit.Get();
  switch (mode) {
  case 0: {
    float t;
    Snd_GetPosition(f30, f34, &t);
    fade = (float)(1.0 - (double)t / (double)body->duration);
    break;
  }
  case 1:
  case 4: {
    float x = (float)((double)time + (double)dt);
    fade = 1.0f;
    time = x;
    if (x >= 1.0f) {
      time = (float)((double)x - 1.0);
      Item* it = u->items.Current();
      if (it && it->IsReady()) it->Signal(0xc);
    }
    break;
  }
  case 5: {
    float v = CalcFade();
    float f;
    if (v > 0.0f) {
      f = (float)((double)v / (double)body->maxFade);
      fading = true;
    } else {
      f = 0.0f;
      fading = true;
    }
    fade = f;
    if (u->IsAlive()) OnRevive();
    break;
  }
  case 6: {
    float f = 0.0f;
    fading = false;
    fade = f;
    if (u->IsAlive()) OnRevive();
    break;
  }
  }
  u->SetFade(fade);
  Effect* e = (Effect*)hEffect.Get();
  if (e) {
    const Vec3* p = u->GetPos();
    double h = u->GetHealth();
    float r = (float)(h / u->GetMaxHealth());
    float c;
    if (r < 0.0f) c = 0.0f;
    else if (r > 1.0f) c = 1.0f;
    else c = r;
    e->ratio = c;
    e->px = p->x;
    e->py = p->y;
    e->pz = p->z;
  }
  if ((double)u->timer > 0.05000000074505806) u->Expire(0);
  Resurrection::vf17_0087e980(dt);
}
