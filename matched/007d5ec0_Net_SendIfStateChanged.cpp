// STATUS: MATCH
// DOES: [Network] Asks the server to give the character a magic it does not have.
// NAME: sr::Biped::RequestAddMagic
struct Node;
struct iterator {
  Node* _Ptr;
  iterator() : _Ptr(0) {}
  iterator(Node* p) : _Ptr(p) {}
  bool operator==(const iterator& o) const { return _Ptr == o._Ptr; }
  bool operator!=(const iterator& o) const { return _Ptr != o._Ptr; }
};
struct Lookup;
struct Map {
  int comp;
  Node* _Myhead;
  Lookup MakeLookup(const int& key);

};
struct Lookup {
  Map* m_map;
  iterator m_it;
  iterator m_end;
};


struct Val8 { int a; int b;
  bool operator==(const Val8& o) const { return a == o.a && b == o.b; } };
extern Val8 g_1277b08;

struct Table { Val8 Get(int key); };
struct Holder { Table* Resolve(); };

struct Net;
struct Sender { void Send(Net* n, int key, int one, int extra); };
extern Sender* g_1279074;

struct Net {
  char pad_0[0x1c];
  Holder holder;       // +0x1c
  char pad_1d[0x8ec - 0x1d];
  Map map;             // +0x8ec
  bool SendIfStateChanged(int key, int extra);
};

// FUNCTION: 007d5ec0
bool Net::SendIfStateChanged(int key, int extra)
{
  Sender* s = g_1279074;
  Lookup l = map.MakeLookup(key);
  if (l.m_it != l.m_end)
    return false;
  Table* t = holder.Resolve();
  int k = *(volatile int*)&key;
  Val8 v = t->Get(k);
  if (!(v == g_1277b08)) {
    s->Send(this, k, 1, extra);
    return true;
  }
  return false;
}
