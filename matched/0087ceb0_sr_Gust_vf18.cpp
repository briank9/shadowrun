// STATUS: MATCH
// DOES: [Magic] Carries out the pending cast of a magic.
// NAME: sr::Magic::LateUpdate
// sr::Gust::vf18: if the pending flag is set, clear it, resolve the target handle and, when the target's
// check passes, call vslot 47 under the global sync lock.
struct Sync { void Enter(); void Leave(); };
struct Mgr { char pad_0[0x130]; Sync sync; };
extern Mgr* g_mgr;
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { g_mgr->sync.Leave(); }
};
struct Sub { int Get(); };
struct Ent { char pad_0[0x1c]; Sub sub; bool Check(int v); };
struct Hnd { unsigned h; Ent* Get(); };
struct Vec3 { float x, y, z; };

struct Gust {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46();
  virtual void Fire(Vec3* a, Vec3* b);
  char pad_4[0x38 - 4];
  Hnd target;
  char pad_3c[0x98 - 0x3c];
  Vec3 v98;
  Vec3 va4;
  char pad_b0[0xbc - 0xb0];
  bool pending;
  void vf18();
};

// FUNCTION: 0087ceb0
void Gust::vf18() {
  if (pending) {
    Ent* e = target.Get();
    pending = false;
    if (e != 0 && e->Check(e->sub.Get())) {
      Lock lock;
      Fire(&v98, &va4);
    }
  }
}
