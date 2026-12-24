// STATUS: MATCH
// DOES: [Effects] Starts an effect when everything it needs is loaded.
// NAME: PixelStorm::Event::OnLoaded
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct HandleEntry;
struct Target { char pad[0x60]; char active; };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WStr { bool IsBlank(); };

struct Entity {
  // 55 slots before 0xdc
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7) V4(s8) V4(s9) V4(s10) V4(s11) V4(s12)
  virtual void s52(); virtual void s53(); virtual void s54();
  virtual void SetMode(int m, int x);  // 0xdc
  V4(t0) V4(t1) V4(t2) V4(t3) V4(t4) V4(t5) V4(t6) V4(t7)
  virtual void t32(); virtual void t33();
  virtual int GetKind();  // 0x168
  char pad_4[0x18];
  unsigned hRef;   // 0x1c
  char pad_20[0x8];
  unsigned lo : 27; unsigned hi : 5;  // 0x28
  void vf1C();
};

struct Listener {
  V4(a0) V4(a1) V4(a2) V4(a3) V4(a4)
  virtual void a20(); virtual void a21();
  virtual void Notify(Entity* e);  // 0x58
};
extern int g_enabled;
extern Listener* g_listener;

struct Event : Entity {
  char pad_2c[0x140 - 0x2c];
  WStr name;  // 0x140
  char pad_141[0x165 - 0x141];
  bool flag165;
  void RebuildTriples();
  void vf1C();
};

// FUNCTION: 006ab5f0
void Event::vf1C() {
  Entity::vf1C();
  if (Resolve(&g_HandleTable[hRef & 0xffff], hRef)->active) {
    SetMode(6, 0);
    RebuildTriples();
    if (g_enabled != 0 && !name.IsBlank() && flag165) {
      g_listener->Notify(this);
      if (hi == 0)
        hi = GetKind();
    }
  } else {
    SetMode(4, 0);
  }
}
