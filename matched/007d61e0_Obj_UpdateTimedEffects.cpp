// STATUS: 82.4% real size 1069 (TSV 1062). Timer load order, clamp comparison and map iteration registers differ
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
    return (~key & masked) | (~masked & key);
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
    r.u = (~key & masked) | (~masked & key);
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
  Node* Inc() {
    Node* q = p;
    if (!q->isnil) {
      if (!q->right->isnil) {
        q = q->right;
        while (!q->left->isnil) q = q->left;
      } else {
        Node* n;
        while (!(n = q->parent)->isnil && q == n->right) q = n;
        q = n;
      }
      p = q;
    }
    return q;
  }
};

struct Range { void* m; Iter first; Iter last; };
struct Map1 { void InitRange(Range* r); };    // 0x7b5230
struct Map2 { void InitRange(Range* r); };    // 0x7b5250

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
  void Remove(Entry* const& entry);        // 0x7d5050
};

struct Biped {
  char pad_0[0x1c];
  unsigned handle;
  char pad_20[0x8b0 - 0x20];
  Map1 m1;
  char pad_8b1[0x8ec - 0x8b1];
  Map2 m2;
  char pad_8ed[0x928 - 0x8ed];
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
      float limit = (float)(settings->limit - amount - total);
      if (value > limit) {
        value = limit;
        if (value < 0.0f) value = 0.0f;
      }
    } else {
      delay -= dt;
    }
  } else {
    value = 0.0f;
  }
  current.Set(value);

  Range r;
  m2.InitRange(&r);
  Node* n = r.first.p;
  if (n != r.last.p) {
    do {
      Effect* o = n->key.Get();
      n = r.first.Inc();
      o->Update2(dt);
    } while (n != r.last.p);
  }
  Range r2;
  m1.InitRange(&r2);
  while (r2.first.p != r2.last.p) {
    Effect* o = r2.first.p->key.Get();
    r2.first.Inc();
    o->Update1(dt);
  }
}
}
