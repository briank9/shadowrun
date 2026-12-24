// STATUS: MATCH
// DOES: [AI] Starts a burst of fire and picks how long it lasts.
// NAME: sr::State_Fire::StartBurst
int Rand_NextWord();                         // 0x487f60
extern float g_randScale;              // 0x126e4b8

struct AnimState { char pad[0x18]; float rate; };
struct HandleObj { char pad[0x30]; double time; };

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

inline float RandUnit() { return (float)(int)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Range { float lo, hi; float Lerp(float t) const { return (hi - lo) * t + lo; } };

struct Obj {
  char pad_0[0x20];
  unsigned h;            // +0x20
  char pad_24[0x30];
  int dirty;             // +0x54
  char pad_58[0x8];
  double time;           // +0x60
  char pad_68[0x74];
  Range range;           // +0xdc
  AnimState* GetState();
  void UpdateAnimTime();
};

// FUNCTION: 0081d190
void Obj::UpdateAnimTime() {
  AnimState* s = GetState();
  HandleObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  dirty = 1;
  double base = o->time;
  Range r = range;
  time = r.Lerp(RandUnit()) * s->rate + base;
}
