// STATUS: MATCH
// DOES: [Magic] Gives the character a magic: loads it by its number and binds it.
// NAME: sr::Biped::AddMagic
struct Node;
struct iterator { Node* _Ptr; };
struct Lookup { void* m_map; iterator m_it; iterator m_end; };
struct IntMap {
  int comp; Node* head; int size;
  Lookup MakeLookup(const int& key);   // 0x7d5520
  int& operator[](const int& key);     // 0x7d9650
};
struct Pair8 { int a; int b; };
extern Pair8 g_nullPair;               // 0x1277b08
struct Finder { Pair8 Find(int key); };  // 0x7ecbb0
struct Handle { unsigned h; Finder* Get(); };  // 0x6fd750
struct Buf {
  char d[0x6618];
  Buf();                                // 0x485b10
  ~Buf();                               // 0x485b70
};
struct Owner;
struct Rec {
  int f0;
  int f4;
  void ChangeTarget(Owner* o);          // 0x87cb20
};
Rec* Stream_SerializeRecord(void* s, Pair8* key, Buf* b, int n, int ctx);
extern int g_serCtx;                    // 0x1279658

struct Owner {
  char pad_0[0x1c];
  Handle h_1c;
  char pad_20[0x8ec - 0x20];
  IntMap map_8ec;
  bool ReadBufferedRecord(int key);
};

// FUNCTION: 007d9fd0
bool Owner::ReadBufferedRecord(int key) {
  Lookup l = map_8ec.MakeLookup(key);
  if (l.m_it._Ptr == l.m_end._Ptr) {
    Finder* f = h_1c.Get();
    Pair8 p = f->Find(key);
    if (p.a != g_nullPair.a || p.b != g_nullPair.b) {
      Buf buf;
      Rec* r = Stream_SerializeRecord(0, &p, &buf, 4, g_serCtx);
      if (r) {
        int v = r->f4;
        map_8ec[key] = v;
        r->ChangeTarget(this);
        return true;
      }
    }
  }
  return false;
}
