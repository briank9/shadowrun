// STATUS: MATCH
// DOES: [Effects] Starts or ends the effect that an object shows while its health is low.
// NAME: sr::Object::UpdateLowHealthEffect
// sr::Biped::vf83: if the owner entity's threshold is set and the (obfuscated) value at +0x284 is within it, spawn an
// OrderFormsrEvent for this biped; otherwise reset the state flags of the sub-object at +0x308.
struct Pair {
  int a, b;
  bool operator!=(const Pair& o) const;            // 0x4afad0
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
extern "C" void __stdcall Ordinal_5020(int a, int b, float* out);

struct Ent {
  char pad_0[0x8d];
  char useLimit;                                   // +0x8d
  char pad_8e[0xa4 - 0x8e];
  float limit;                                     // +0xa4
  char pad_a8[0x118 - 0xa8];
  float threshold;                                 // +0x118
  int pad_11c;
  Pair team;                                       // +0x120
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct State {
  char busy;
  int Lookup();                                    // 0x7ac840
  void ResetStateFlags(int);                       // 0x7fb8d0
};

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(int id);
  char pad_4[0xfc];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, int b, State* s, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct OFloat {
  unsigned mask;                                   // +0x284
  bool enc;                                        // +0x288
  char pad_289[7];
  int a;                                           // +0x290
  int b;                                           // +0x294
  unsigned key;                                    // +0x298
  __forceinline float Get() const {
    union { unsigned u; float f; } v;
    if (enc) Ordinal_5020(a, b, &v.f);
    else v.u = (~mask & key) | (~key & mask);
    return v.f;
  }
};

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
  virtual void v24(); virtual void v25();
  virtual int GetId(Biped* a, Biped* b, int c, int d, int e, int f, int g, int h);   // 0x98
  char pad_4[0x18];
  unsigned handle;                                 // +0x1c
  char pad_20[0x284 - 0x20];
  OFloat value;                                    // +0x284
  char pad_29c[0x308 - 0x29c];
  State state;                                     // +0x308
  float ReadValue();                               // 0x8dc580
  Kind MakeKind();                            // 0x8de190
  void vf83();
};

// FUNCTION: 008e23d0
void Biped::vf83() {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (e->threshold != 0.0f) {
    if (!e->useLimit || !(ReadValue() <= e->limit)) {
      float v = value.Get();
      if (!((double)v > (double)e->threshold)) {
        if (state.Lookup() != 0) return;
        char b = state.busy;
        if (b) return;
        if (b) return;
        if (!(e->team != g_NoTeam)) return;
        OrderFormsrEvent* ev = new OrderFormsrEvent(e->team, MakeKind(), 3, 0, 0, &state, 0, Order_Callback);
        ev->SetId(GetId(this, this, 0, 0, 0, 0, 1, 0));
        ev->Post();
        return;
      }
    }
    state.ResetStateFlags(0);
  }
}
