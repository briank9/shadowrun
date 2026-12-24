// STATUS: MATCH
// DOES: [Data] Changes a property of all players that a script value stands for.
// NAME: gaia::ScriptValue::SetForPlayers
// Components_ForEachCall0x168: builds a local handle pool filtered by this->type, then calls virtual slot 0x168
// on every live entry with (*p1, f, n).
struct Node;

struct Entity {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void Apply(int a, float f, int n);   // +0x168
};

struct Pool {
  int alnod;
  Node* head;          // +4
  int size;            // +8
  Pool* nextFree;      // +0xc
  Node* Buynode();
  Pool() : head(Buynode()), size(0), nextFree((Pool*)-1) {}
  ~Pool();
  int ReleaseInactiveNodes();
  Entity* GetNthValidEntry(int n);
};

void List_CollectFiltered(Pool* out, bool a, bool b);

struct Components {
  char pad_0[0x10];
  int type;            // +0x10
  void ForEachCall(int* p1, int p2, float f, int n);
};

// FUNCTION: 00587730
void Components::ForEachCall(int* p1, int p2, float f, int n) {
  Pool p;
  List_CollectFiltered(&p, type == 4, type == 0x12);
  int c = p.ReleaseInactiveNodes();
  int i = 0;
  if (c > 0) {
    do {
      p.GetNthValidEntry(i)->Apply(*p1, f, n);
      i++;
    } while (i < c);
  }
}
