// STATUS: MATCH
// DOES: [Animation] Returns the character to standing, walking or falling when his present animation is over.
// NAME: sr::Biped::UpdateReturnToIdle
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveR(const unsigned& h, volatile HandleEntry& e) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  char pad0[0x28];
  int state;
  bool Check();
  void Transition(bool);
};

struct Hnd {
  unsigned h;
  __forceinline Obj* Get(volatile HandleEntry& e) const { return ResolveR(h, e); }
};

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  int k;
  Hnd key;                                       // +0x10
  char color;
  char isnil;                                    // +0x15
};

struct Iter {
  Node* p;
  static Node* Min(Node* q) { while (!q->left->isnil) q = q->left; return q; }
  void Inc() {
    if (p->isnil)
      ;
    else if (!p->right->isnil)
      p = Min(p->right);
    else {
      Node* n;
      while (!(n = p->parent)->isnil && p == n->right) p = n;
      p = n;
    }
  }
};
struct Range { void* m; Iter first; Iter last; };
struct Cont { int pad; Node** head; __declspec(noinline) void GetRange(Range* r) { r->first.p = 0; r->last.p = 0; r->m = this; r->first.p = *head; r->last.p = (Node*)head; } };

struct Vec3 {
  float x, y, z;
  float Dot(const Vec3&) const;
};
extern const float g_threshold;

namespace sr {
struct Biped {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual void SetState(int, int);

  char pad4[0x78 - 4];
  int state;
  char pad7c[0x35c - 0x7c];
  Hnd* primary;
  int pad360;
  int slot;
  char pad368[0x418 - 0x368];
  float speed, speed2;
  char pad420[0x44c - 0x420];
  float amount;
  char pad450[0x488 - 0x450];
  float primaryTime, secondaryTime;
  char pad490[0x7fc - 0x490];
  Hnd* secondary;
  char pad800[0x8ec - 0x800];
  Cont entries;
  char pad8f4[0xc50 - 0x8f4];
  Vec3 direction;
  char padc5c[0xcc0 - 0xc5c];
  Vec3 facing;
  char padccc[0xcfc - 0xccc];
  bool enabled;

  bool IsDone();
  __forceinline bool AllReady(volatile HandleEntry& e) {
    Range it; entries.GetRange(&it);
    while (it.first.p != it.last.p) {
      Obj* obj = it.first.p->key.Get(e);
      it.first.Inc();
      if (obj->state != 6) return false;
    }
    return true;
  }
  __forceinline void Tick(Obj* obj, float& timer, float delta) {
    timer += delta;
    if (timer != 0.0f && timer > 1.0f) obj->Transition(true);
  }
  void AccumulateStates(int unused, float dt);
};

// FUNCTION: 00970570
void Biped::AccumulateStates(int, float dt) {
  volatile HandleEntry e;
  Obj* first = primary[slot].Get(e);
  if (first && first->Check() && AllReady(e)) {
    primaryTime += dt;
    if (primaryTime != 0.0f && primaryTime > 1.0f) first->Transition(true);
  } else primaryTime = 0.0f;

  Obj* second = secondary[slot].Get(e);
  if (second && second->Check() && AllReady(e)) {
    Tick(second, secondaryTime, dt);
  } else secondaryTime = 0.0f;

  if (state < 8 && state != 4) {
    if (enabled) {
      if (IsDone()) SetState(5, 0);
      else if (state == 5) {
        if (speed2 >= g_threshold && amount > 0.01f) SetState(6, 0);
        else SetState(5, 0);
      } else {
        float dot = facing.Dot(direction);
        if (speed < g_threshold) SetState(5, 0);
        else if (speed < 4.0f && dot < -0.75f)
          SetState(5, 0);
        else SetState(6, 0);
      }
    } else SetState(7, 0);
  } else if (state == 9) SetState(9, 0);
}
}
