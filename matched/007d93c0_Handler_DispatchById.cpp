// STATUS: MATCH
// DOES: [Magic] Takes a tech away from the character; ends gliding or holding on to a wall first.
// NAME: sr::Biped::RemoveTech
// NOTE: the __declspec(noalias) on equal_range and find is a guess; it emits no code and only fixes stack slot reuse.
struct Node;
struct It {
  Node* n;
  It() {}
  It(Node* p) : n(p) {}
  bool operator==(const It& o) const { return n == o.n; }
  bool operator!=(const It& o) const { return n != o.n; }
};
struct Range {
  int x;
  It first, second;
  Range() {}
};
struct Callee {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Release();  // +0x1c
};
struct Ref {
  int h;
  Callee* Get();
};
struct Node {
  Node* l; Node* p; Node* r;
  int key;   // +0xc
  Ref val;   // +0x10
};
struct Map {
  int d[3];
  __declspec(noalias) Range equal_range(const int& k);
  __declspec(noalias) It find(const int& k);
  It erase(It it);
  __forceinline bool Has2(const int& q) { int k = q; Range r = equal_range(k); return r.first != r.second; }
  __forceinline bool Has3(const int& k) { return HasR(k); }
  __forceinline bool HasR(const int& k) { Range r = equal_range(k); return r.first != r.second; }
  __forceinline bool Has(int k) { Range r = equal_range(k); return r.first != r.second; }
};
struct Obj {
  virtual void v00();
};
struct Item {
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
  virtual void Do(int a, int b);  // +0xb0
};
struct Handler {
  char pad_0[0x8b0];
  Map map;            // +0x8b0
  char pad_8bc[0x8c5 - 0x8bc];
  bool flag;          // +0x8c5
  char pad_8c6[0x984 - 0x8c6];
  float val;          // +0x984
  Item* GetItem(int id);
  void SetBit(int id, int v);
  void Toggle(int a, int b);
  bool Dispatch(int a, int id);
  __forceinline void OnRemove(int a, int id) {
    switch (id) {
    case 10:
      Toggle(a, 0);
      break;
    case 11:
      flag = 0;
      if (map.Has(11) && !(val > (double)0.05f)) {
        GetItem(11)->Do(0, 0);
        SetBit(11, 0);
      }
      break;
    }
  }
  __forceinline void Remove(const int& k) {
    Node* n = map.find(k).n;
    Ref& r = n->val;
    r.Get()->Release();
    r.h = 0;
    map.erase(It(n));
  }
};
// FUNCTION: 007d93c0
bool Handler::Dispatch(int a, int id)
{
  int k = id; Range r = map.equal_range(k); if (r.first != r.second) {
    OnRemove(a, id);
    Remove(id);
    return true;
  }
  return false;
}
