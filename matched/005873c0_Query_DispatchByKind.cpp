// STATUS: MATCH
// DOES: [Data] Turns the name of a property into its number, asking the object, player or game type that a script value stands for.
// NAME: gaia::ScriptValue::FindProperty
struct Node;
struct NodeAlloc { int d; Node* Buynode(); };      // 0x46c750

#define V8(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); \
              virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
struct Item {
  V8(v0) V8(v1) V8(v2) V8(v3) V8(v4) V8(v5) V8(v6) V8(v7) V8(v8) V8(v9) V8(va)
  virtual int Query(int a, int* out);              // +0x160
};
struct Mgr {
  V8(v0) V8(v1) V8(v2) V8(v3) V8(v4) V8(v5) V8(v6)
  virtual void w38(); virtual void w39(); virtual void w3a(); virtual void w3b();
  virtual void w3c(); virtual void w3d();
  virtual int Query(int a, int* out);              // +0xf8
};
extern Mgr* g_mgr;

struct ItemList {
  NodeAlloc al;
  Node* head;
  int size;
  int last;
  ItemList() : head(al.Buynode()), size(0), last(-1) {}
  ~ItemList();                                     // 0x480fc0
  bool Empty();                                    // 0x480980
  Item* Get(int i);                                // 0x480a20
};
void __cdecl List_CollectFiltered(ItemList* l, bool a, bool b);   // 0x5ce2d0

// FUNCTION: 005873c0
int __stdcall Query_DispatchByKind(Item* o, int kind, int a, int* out)
{
  switch (kind) {
  case 3: case 4: case 18: {
    ItemList list;
    List_CollectFiltered(&list, kind == 4, kind == 18);
    *out = -2;
    if (list.Empty()) return 0;
    return list.Get(0)->Query(a, out);
  }
  case 2: case 6:
    return o->Query(a, out);
  case 5: case 7:
    return o->Query(a, out);
  case 17:
    return g_mgr->Query(a, out);
  case 1: case 8: case 9: case 10: case 11: case 12: case 14: case 15: case 16:
    *out = 0;
    return 0;
  case 13:
    return 0;
  default:
    *out = 0;
    return 0;
  }
}
