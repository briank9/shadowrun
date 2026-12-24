// STATUS: MATCH
// DOES: [Weapons] Finishes one reload step: moves rounds into the clip and ends when it is full or the reserve is empty.
// NAME: sr::Weapon::FinishReloadStep
struct Obj {
  void Transfer();
  int A();
  int B();
  int C();
};
struct Tgt { char pad[0x830]; char f830; char f831; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Param { char pad[0x370]; float v; };

struct Self {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54();
  virtual void SetMode(int a, int b);   // +0xdc
  char pad_4[0x74];
  int state;        // +0x78
  char pad_7c[0x448 - 0x7c];
  unsigned h448;    // +0x448
  unsigned h44c;    // +0x44c
  char pad_450[8];
  float f458;       // +0x458
  void Obj_UpdateStateMachine(Param* p);
};

// FUNCTION: 00891ca0
void Self::Obj_UpdateStateMachine(Param* p)
{
  if (state == 7 || state == 8) {
    Obj* o = (Obj*)ResolveMid(&g_HandleTable[h448 & 0xffff], h448);
    o->Transfer();
    f458 = p->v;
    if (o->A() == o->B() || o->C() == 0) {
      SetMode(2, 0);
      Tgt* t = (Tgt*)ResolvePre(&g_HandleTable[h44c & 0xffff], h44c);
      if (t) {
        t->f830 = 0;
        t->f831 = 0;
      }
    }
  }
}
