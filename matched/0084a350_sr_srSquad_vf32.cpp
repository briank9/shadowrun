// STATUS: MATCH
// DOES: [AI] Per-frame update of a squad: sends its members to look at the guard places in turn.
// NAME: sr::srSquad::Update
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandUnit() {
  int v = Rand_NextWord() & 0xffffff;
  float f = (float)v * g_randScale;
  return f;
}
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                       // 0x126deec
extern const float g_threatRange;            // 0xf2cb50

struct Vec3 {
  float x, y, z;
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Color { int v; Color* Set(int c); };  // 0x4e8df0

struct Threat { char pad_0[0x4d8]; bool active; };

struct Elem;
struct Unit {
  int f0;
  unsigned handle;
  bool FindNearbyPoint(Vec3 p);              // 0x5c08c0
  int IsBusy();                              // 0x5c07b0
  Threat* TryAdd(Elem* e, Color* c, float range, int a, int b, float d);  // 0x5c5160
};

struct HandleEntry { Unit* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Unit* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Unit* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Elem {
  Vec3 pos;
  bool ready;
  bool engaged;
  unsigned handle;
  double started;
  double next;
  int count;
  int pad_2c;
};

struct NodePool { int ReleaseInactiveNodes(); };   // 0x4808c0

struct Squad {
  void vf32();                               // 0x5a4f70
};

namespace sr {
struct srSquad : Squad {
  char pad_0[0x8c];
  NodePool pool;
  char pad_90[0x390 - 0x90];
  Elem* begin;
  Elem* end;
  Unit* FindFirstUsable();                   // 0x849b30
  __forceinline Unit* Pick(Elem* b) {
    Unit* u = Resolve(&g_HandleTable[b->handle & 0xffff], b->handle);
    if (u && u->IsBusy() == 0) return u;
    return FindFirstUsable();
  }
  bool vf32();
};

// FUNCTION: 0084a350
bool srSquad::vf32() {
  Squad::vf32();
  if (pool.ReleaseInactiveNodes()) {
    Elem* last = end;
    hkBool done = false;
    do {
      if (done) break;
      Elem* p = begin;
      Elem* best = 0;
      if (p == last) { done = true; continue; }
      do {
        if (p->engaged) {
          Unit* u = Resolve(&g_HandleTable[p->handle & 0xffff], p->handle);
          if (u) {
            if (u->FindNearbyPoint(p->pos)) {
              p->engaged = false;
              double now = g_clock->time;
              p->next = now + 2.0 + RandUnit() * 2.0;
            }
          } else {
            p->engaged = false;
          }
        } else if (p->ready) {
          if (!best || best->count > p->count) best = p;
        }
        ++p;
      } while (p != last);
      if (!best) break;
      Unit* u = Pick(best);
      if (u) {
        Color c;
        c.Set(0xfc);
        Threat* t = u->TryAdd(best, &c, g_threatRange, 3, 0, 0.0f);
        if (!t) {
          double now = g_clock->time;
          best->next = now + 2.0 + RandUnit() * 2.0;
          break;
        }
        t->active = true;
        best->engaged = true;
        best->started = g_clock->time;
        float delay = RandUnit();
        best->next = best->started + 5.0;
        best->next += delay;
        best->handle = u->handle;
        *(volatile int*)&best->count += 1;
      } else {
        double now = g_clock->time;
        best->next = now + 2.0 + RandUnit() * 2.0;
        break;
      }
    } while (true);
  }
  return true;
}
}
