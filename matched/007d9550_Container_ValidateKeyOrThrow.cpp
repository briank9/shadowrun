// STATUS: MATCH
// DOES: [Magic] The character loses a magic, which also leaves the quick slots of the player.
// NAME: sr::Biped::LoseMagic
// FILLER: the two arms of the (int)m > 0 test hold only _ReadWriteBarrier(); they add no code and give m its register.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Obj {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void v60(); virtual void Release();   // +0x64
};

struct Handle {
  unsigned h;
  Obj* Get();
};

struct Node {
  Node* left; Node* parent; Node* right;
  int key;          // +0xc
  Handle value;     // +0x10
};

struct iterator {
  Node* _Ptr;
  iterator() : _Ptr(0) {}
  iterator(Node* p) : _Ptr(p) {}
  bool operator==(const iterator& o) const { return _Ptr == o._Ptr; }
  bool operator!=(const iterator& o) const { return _Ptr != o._Ptr; }
};

struct Map {
  int comp;
  Node* _Myhead;    // +0x4
  iterator find(const int& key);
  iterator erase(iterator it);
  iterator end() { return iterator(_Myhead); }
};

struct Listener { void OnRemove(int key); };
struct ListenerRef { Listener* Get(); };

struct Container {
  char pad_0[0x8ec];
  Map map;              // +0x8ec
  char pad_8f4[0xf90 - 0x8f4];
  ListenerRef listener; // +0xf90
  void Finish(int a, int key);
  void ValidateKeyOrThrow(int a, int key);
};

// FUNCTION: 007d9550
void Container::ValidateKeyOrThrow(int a, int key)
{
  Map* m = &map;
  Node* n = m->find(key)._Ptr;
  if (n != m->_Myhead) {
    Listener* l = listener.Get();
    if (l) l->OnRemove(key);
    Handle* h = &n->value;
    Obj* o = h->Get();
  if ((int)(m) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
    h->h = 0;
    m->erase(iterator(n));
    o->Release();
  }
  Finish(a, key);
}
