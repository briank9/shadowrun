// STATUS: MATCH
// DOES: [Combat] Lets magic, such as Teleport and Resurrection, or an item of the character take a hit or action before the character itself does.
// NAME: sr::Biped::OfferActionToAbilities
struct Node;
struct iterator { Node* _Ptr; };
struct Lookup { void* m_map; iterator m_it; iterator m_end; };
struct Handler {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
  virtual char TryC4(int a1, int a2, void* m, int a4, int a5);   // 0xc4
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual char TryF0(int a1, int a2, void* m, int a4, int a5);   // 0xf0
};
struct IdVal { Handler* Get(); };       // 0x7ab7b0
struct IntMap {
  int comp; Node* head; int size;
  Lookup MakeLookup(const int& key);    // 0x7d5520
};
struct Tree { bool IsAncestorOf(void* p); };   // 0x488ca0
extern void* g_959cb4;
struct Special : Handler { int f4; Tree* tree; };
struct Table { Special* Lookup(); };    // 0x7ab800
struct Handle { unsigned h; void* Get(); };  // 0x6fd750
struct Msg { char pad[0x1c]; int type; };

struct Owner {
  char pad_0[0x1c];
  Handle h_1c;
  char pad_20[0x31c - 0x20];
  Table tbl_31c;
  char pad_31d[0x8ec - 0x31d];
  IntMap map_8ec;
  bool GetFlag(void* p);                // 0x7ab1a0
  Handler* GetHandler(int key) {
    Lookup l = map_8ec.MakeLookup(key);
    if (l.m_it._Ptr != l.m_end._Ptr)
      return ((IdVal*)((char*)l.m_it._Ptr + 0x10))->Get();
    return 0;
  }
  char Dispatch(int a1, int a2, Msg* m, int a4, int a5);
};

// FUNCTION: 007d69d0
char Owner::Dispatch(int a1, int a2, Msg* m, int a4, int a5) {
  int t = m->type;
  char r = 0;
  if (t == 0 || t == 1 || t == 0x11) {
    Handler* h = GetHandler(8);
    if (h) {
      r = h->TryF0(a1, a2, m, a4, a5);
      if (r) return r;
    }
  }
  if (t == 0 || t == 1 || t == 0x11) {
    if (GetFlag(h_1c.Get())) {
      Special* s = tbl_31c.Lookup();
      if (s && s->tree->IsAncestorOf(g_959cb4)) {
        r = s->TryC4(a1, a2, m, a4, a5);
        if (r) return r;
      }
    }
  }
  if (t == 0) {
    Handler* h = GetHandler(1);
    if (h) {
      r = h->TryF0(a1, a2, m, a4, a5);
      if (r) return r;
    }
    h = GetHandler(6);
    if (h) return h->TryF0(a1, a2, m, a4, a5);
  }
  return r;
}
