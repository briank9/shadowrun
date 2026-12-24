// STATUS: MATCH
// DOES: [Data] Works out one number from a property of several players: the sum, the average, the largest or the smallest.
// NAME: gaia::ScriptValue::GetFromPlayers
struct Node;
struct NodeAlloc { int d; Node* Buynode(); };      // 0x46c750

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
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58();
  virtual float GetValue(int key, int arg);        // +0x164
};

struct ItemList {
  NodeAlloc al;
  Node* head;
  int size;
  int last;
  ItemList() : head(al.Buynode()), size(0), last(-1) {}
  ~ItemList();                                     // 0x480fc0
  int Count();                                     // 0x4808c0
  Item* Get(int i);                                // 0x480a20
};
void __cdecl List_CollectFiltered(ItemList* l, bool a, bool b);   // 0x5ce2d0

struct Aggregate {
  char pad_0[0x10];
  int type;                                        // +0x10
  float ReduceByMode(int* key, int mode, int arg);
};

// FUNCTION: 005875b0
float Aggregate::ReduceByMode(int* key, int mode, int arg) {
  ItemList list;
  float r = 0.0f;
  List_CollectFiltered(&list, type == 4, type == 0x12);
  if (mode == 2) r = 3.402823466e+38F;
  int n = list.Count();
  for (int i = 0; i < n; i++) {
    float v = list.Get(i)->GetValue(*key, arg);
    if (mode == 2 && v < r) r = v;
    else if (mode == 1 && v > r) r = v;
    else if (mode == 0) r = v;
    else r = v + r;
  }
  if (n != 0 && mode == 3) r = r / (float)n;
  return r;
}
