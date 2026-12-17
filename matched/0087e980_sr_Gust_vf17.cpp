// STATUS: 99.8% only the case-5 Tick result spill slot (ours [esp+0x20], orig [esp+0x24]); fixed: Tn(key) in Rate stops the ~key CSE, case 4 Tick time as a function-scope local passed by ref
template<class T> inline T Tn(T x){ return x ? x : x; }
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 { float x, y, z; };
struct Animation { void Transition(int); }; // 0x8c3740
struct AnimRef { unsigned id; Animation* Lookup(); }; // 0x7aba60
struct Sub { unsigned id; int Resolve(); }; // 0x6fd750
struct Target {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i) V16(j) V16(k)
  virtual void Update(float, int, int); // +0x2c0
  char pad4[0x1c-4];
  Sub sub;
  char pad20[0x35c-0x20];
  AnimRef* primary;
  int pad360;
  int current;
  char pad368[0x7fc-0x368];
  AnimRef* secondary;
  bool Ready(int); // 0x7d6610
  bool Active(); // 0x7afa30
  bool AboveThreshold(); // 0x797810
  bool Check(int); // 0x8dc880
};
struct Info {
  char pad0[0x10];
  unsigned key;
  char pad14[0x78-0x14];
  unsigned amount;
  unsigned rate;
  char pad80[0x10];
  unsigned duration;
  static unsigned Decode(unsigned a, unsigned b) { return (~a & b) | (~b & a); }
  __forceinline float Rate() const { unsigned k = Tn(key); unsigned v = (~rate & k) | (~k & rate); return *(float*)&v; }
  int Amount() const { return (~amount & key) | (~key & amount); }
  unsigned Duration() const { return Decode(key, duration); }
};
struct Hnd {
  unsigned h;
  __forceinline void* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); }
  Target* Resolve(); // 0x71ea70
};
void __stdcall Ordinal_5020(int a, int b, float* v);
void __stdcall Ordinal_5021(int a, int b, unsigned value);
struct Timer {
  int key, a, b;
  __forceinline void Set(unsigned value) { Ordinal_5021(a, b, value); }
  __forceinline float Tick(float dt) {
    float time;
    Ordinal_5020(a, b, &time);
    time -= dt;
    float result = time;
    Set(*(unsigned*)&time);
    return result;
  }
  __forceinline void TickR(float dt, float& result) {
    float time;
    Ordinal_5020(a, b, &time);
    time -= dt;
    result = time;
    Set(*(unsigned*)&time);
  }
  __forceinline float TickT(float dt, float& time) {
    Ordinal_5020(a, b, &time);
    time -= dt;
    float result = time;
    Set(*(unsigned*)&time);
    return result;
  }
  __forceinline float TickE(float dt) {
    float result;
    float time;
    Ordinal_5020(a, b, &time);
    time -= dt;
    result = time;
    Set(*(unsigned*)&time);
    return result;
  }
  __forceinline float TickV(float dt) {
    float time;
    Ordinal_5020(a, b, &time);
    float result = time - dt;
    time = result;
    Set(*(unsigned*)&time);
    return result;
  }
  __forceinline float TickU(float dt) {
    union { float f; unsigned u; } time;
    Ordinal_5020(a, b, &time.f);
    time.f -= dt;
    float result = time.f;
    Set(time.u);
    return result;
  }
};

namespace sr {
struct Gust {
  V16(a) V4(b0)
  virtual int StateId(); // +0x50
  virtual void v54();
  virtual bool CanApply(); // +0x58
  virtual void v5c(); V4(b2) virtual void v70();
  virtual void Finish(); // +0x74
  virtual void v78();
  virtual void Start(int); // +0x7c
  V4(c0) virtual void v90();
  virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
  V4(d0) virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
  virtual void SetPosition(Vec3*); // +0xc4
  char pad4[0x1c-4];
  Hnd info;
  char pad20[8];
  int state;
  Timer timer;
  Hnd target;
  char pad3c[0x60-0x3c];
  float timeA, timeB;
  char pad68[0x8c-0x68];
  Vec3 pos;
  char pad98[0xb4-0x98];
  float remaining;
  char padb8[2];
  bool flag, keepPos;
  bool Apply(Target*, Info*, float); // 0x87d960
  void TickDefault(Target*, Info*, float); // 0x87da10
  void Notify(int); // 0x87e780
  void OnApplied(); // 0x87e870
  void vf17(float);
};

// FUNCTION: 0087e980
void Gust::vf17(float dt)
{
  float tg2;
  Target* unit = (Target*)target.Get();
  Info* model = (Info*)info.Get();
  bool ready = unit->Ready(StateId());
  bool handled = false;
  switch (state) {
  case 0:
    handled = true;
    if (timer.Tick(dt) <= 0.0f) {
      timer.Set(model->Duration());
      if (keepPos) {
        state = 2;
        Start(1);
        SetPosition(&pos);
      } else if (CanApply()) {
        state = 4;
        float seconds = 0.0f;
        if (model->Rate() > 0.0f) seconds = (float)model->Amount() / model->Rate();
        remaining = seconds;
        Start(1);
      } else {
        state = 1;
        Start(1);
      }
    }
    break;
  case 1:
  case 2:
    handled = true;
    if (timer.Tick(dt) <= 0.0f)
      Finish();
    break;
  case 4:
    if (unit->Active()) {
      remaining -= dt;
      handled = true;
      if (timer.TickT(dt, tg2) <= 0.0f) {
        Target* obj = target.Resolve();
        if (!obj->AboveThreshold()) {
          Animation* first = obj->primary[obj->current].Lookup();
          first->Transition(0);
          Animation* other = obj->secondary[obj->current].Lookup();
          if (other) other->Transition(0);
        }
      }
      if (remaining <= 0.0f) {
        if (!Apply(unit, model, dt)) Finish();
        else OnApplied();
      } else {
        unit->Update(0.0f, 1, 1);
      }
    }
    break;
  case 5:
    handled = true;
    float t; if (timer.TickT(dt, t) <= 0.0f)
      state = 6;
    break;
  }
  if (ready && !handled)
    TickDefault(unit, model, dt);
  timeA -= dt;
  timeB -= dt;
  if (ready && unit->Check(unit->sub.Resolve())) {
    if (flag) { v94(); va0(); Notify(1); }
    else { v9c(); v98(); Notify(0); }
  } else {
    if (flag) { v94(); va0(); Notify(1); }
    else { v98(); va0(); Notify(0); }
  }
}
}
