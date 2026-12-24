// STATUS: MATCH
// DOES: [Map] Takes a simple map mesh out of its map sector.
// NAME: sr::SimpleMesh::RemoveFromSector
struct Tree { char IsAncestorOf(int h); };      // 0x488ca0
struct SimpleMesh;
struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void OnA(SimpleMesh* m);
  virtual void v51(); virtual void v52();
  virtual void OnB(SimpleMesh* m);
  char pad_4[4];
  Tree* field_8;
};
struct Mid { char pad_0[0x10]; unsigned h10; };

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

// handle reloaded between the two stores
__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
// handle reloaded before both stores
__forceinline void* ResolvePre(HandleEntry* p, const unsigned& h) {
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

extern int DAT_01957964;
extern int DAT_0195a0f4;
extern int DAT_01957a18;

namespace sr {
struct SimpleMesh {
  char pad_0[0x34];
  unsigned hRef34;
  void vf15();
};

// FUNCTION: 008ea1f0
void SimpleMesh::vf15() {
  Mid* m = (Mid*)ResolveMid(&g_HandleTable[hRef34 & 0xffff], hRef34);
  Target* t = (Target*)ResolvePre(&g_HandleTable[m->h10 & 0xffff], m->h10);
  if (!t->field_8->IsAncestorOf(DAT_01957964)) {
    if (t->field_8->IsAncestorOf(DAT_0195a0f4)) {
      t->OnA((::SimpleMesh*)this);
      return;
    }
    if (!t->field_8->IsAncestorOf(DAT_01957a18)) return;
  }
  t->OnB((::SimpleMesh*)this);
}
}
