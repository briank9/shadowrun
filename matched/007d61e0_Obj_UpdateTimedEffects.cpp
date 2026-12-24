// STATUS: MATCH
// DOES: [Magic] Per-frame update of the essence of a character: it comes back over time, except for what lasting magic holds.
// NAME: sr::Biped::UpdateEssence
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

struct Obj { char pad_0[0x65c]; int limit; float rate, unused, decay; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return static_cast<Obj*>(e.obj);
  return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
union FU { float f; unsigned u; };
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
struct SecureUInt {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  void Set(unsigned v) {
    if (secure) Ordinal_5021(blobA, blobB, v);
    else masked = Enc(v, key);
  }
  unsigned int Get() {
    if (secure) {
      unsigned int v;
      Ordinal_5020(blobA, blobB, &v);
      return v;
    }
    unsigned m = masked; unsigned k = key; return (~k & m) | (~m & k);
  }
};

struct SecureFloat {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  float Get() {
    if (secure) {
      float v;
      Ordinal_5020(blobA, blobB, (unsigned int*)&v);
      return v;
    }
    union { unsigned int u; float f; } r;
    unsigned m = masked; unsigned k = key; r.u = (~k & m) | (~m & k);
    return r.f;
  }
  void Set(float v) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(v));
      return;
    }
    masked = Enc(Bits(v), key);
  }
};


extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

namespace sr {
struct Effect;

__forceinline Effect* ResolveEffect(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return static_cast<Effect*>(e.obj);
  return 0;
}

struct Effect {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void Update1(float);
  virtual void Update2(float);        // +0x5c
};

struct Hnd {
  unsigned h;
  __forceinline Effect* Get() const { return ResolveEffect(&g_HandleTable[h & 0xffff], h); }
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
__forceinline Effect* ResolveR(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return static_cast<Effect*>(e.obj);
  return 0;
}
struct Range { void* m; Iter first; Iter last; };
struct Map1 { int pad; Node** head; __declspec(noinline) void InitRange(Range* r) { r->first.p = 0; r->last.p = 0; r->m = this; r->first.p = *head; r->last.p = (Node*)head; } };    // 0x7b5230
struct Map2 { int pad; Node** head; __declspec(noinline) void InitRange(Range* r) { r->first.p = 0; r->last.p = 0; r->m = this; r->first.p = *head; r->last.p = (Node*)head; } };    // 0x7b5250

struct Entry {
  int key;
  bool active;
  int value;
  float remaining, delay;
};
struct Link {
  Link* next;
  Link* prev;
  Entry* value;
};
struct EntryList {
  int alloc;
  Link* head;
  int size;
  __declspec(noalias) void Remove(Entry* const& entry);        // 0x7d5050
};

struct Biped {
  char pad_0[0x1c];
  unsigned handle;
  char pad_20[0x8b0 - 0x20];
  Map1 m1;
  char pad_8b8[0x8ec - 0x8b8];
  Map2 m2;
  char pad_8f4[0x928 - 0x8f4];
  SecureFloat current;
  SecureUInt used, reserved;
  float delay;
  EntryList entries;
  bool CheckThreshold(Obj*);               // 0x8dc880
  void UpdateTimedEffects(float dt);
};

// FUNCTION: 007d61e0
void Biped::UpdateTimedEffects(float dt) {
  Obj* settings = Resolve(&g_HandleTable[handle & 0xffff], handle);
  int total = 0;
  for (Link* it = entries.head->next; it != entries.head; ) {
    Entry* e = it->value;
    it = it->next;
    Entry* ref = e;
    if (e->active) {
      if (ref->delay <= 0.0f) {
        e->remaining -= settings->decay * dt;
        if (e->remaining <= 0.0f) {
          entries.Remove(ref);
          Mem_FreeOrRelease(e, g_heap);
          ref = 0;
          continue;
        }
      } else {
        e->delay -= dt;
      }
    }
    total += e->value;
  }
  reserved.Set(total);
  float value = current.Get();
  int amount = used.Get();
  if (CheckThreshold(settings)) {
    if (delay <= 0.0f) {
      value += settings->rate * dt;
      if (value > (float)(settings->limit - amount - total)) {
        value = (float)(settings->limit - amount - total);
        if (value < 0.0f) value = 0.0f;
      }
    } else {
      delay -= dt;
    }
  } else {
    value = 0.0f;
  }
  current.Set(value);

  struct { Range r; Range r2; } rr;
  m2.InitRange(&rr.r);
  while (rr.r.first.p != rr.r.last.p) {
    Node* n2 = rr.r.first.p;
    Effect* o = ResolveR(n2->key.h);
    rr.r.first.Inc();
    o->Update2(dt);
  }
  m1.InitRange(&rr.r2);
  while (rr.r2.first.p != rr.r2.last.p) {
    Node* n1 = rr.r2.first.p;
    Effect* o = ResolveR(n1->key.h);
    rr.r2.first.Inc();
    o->Update1(dt);
  }
}
}
