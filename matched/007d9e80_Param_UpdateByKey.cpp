// STATUS: MATCH
// DOES: [Magic] Gives the character a tech: loads it by its number and binds it.
// NAME: sr::Biped::AddTech
struct Node;
struct iterator {
  Node* _Ptr;
  bool operator!=(const iterator& o) const { return _Ptr != o._Ptr; }
};
struct Map;
struct Lookup {
  Map* m_map;
  iterator m_it;
  iterator m_end;
};
struct Map {
  int comp;
  Node* _Myhead;
  int size;
  Lookup MakeLookup(const int& key);        // 0x7d54c0
  int& operator[](const int& k);     // 0x7d95e0
};

struct Pair {
  int a, b;
  Pair(const Pair& o) : a(o.a), b(o.b) {}
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_invalidPair;

struct Owner {
  Pair Find(int key);               // 0x7ecb60
};
struct Handle {
  unsigned h;
  Owner* Get();                     // 0x6fd750
};

struct Record {
  int f0;
  int value;
};
struct Result {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14();
  virtual void Apply(void* target);   // +0x54
  int value;
};

namespace Connect {
struct ParamErrorBase {
  ParamErrorBase();
  ~ParamErrorBase();
  char data[0x6618];
};
}

extern int g_serialCtx;
Result* Stream_SerializeRecord(int s, Pair* p, Connect::ParamErrorBase* b, int n, int ctx);

struct Biped {
  char pad_0[0x1c];
  Handle h1c;
  char pad_20[0x8b0 - 0x20];
  Map params;
  bool UpdateByKey(int key);
};

// FUNCTION: 007d9e80
bool Biped::UpdateByKey(int key) {
  Lookup lk = params.MakeLookup(key);
  if (lk.m_it != lk.m_end)
    return false;
  Owner* o = h1c.Get();
  Pair p = o->Find(key);
  if (p == g_invalidPair)
    return false;
  Connect::ParamErrorBase buf;
  Result* r = Stream_SerializeRecord(0, &p, &buf, 4, g_serialCtx);
  if (r != 0) {
    int v = r->value;
    params[key] = v;
    r->Apply(this);
    return true;
  }
  return false;
}
