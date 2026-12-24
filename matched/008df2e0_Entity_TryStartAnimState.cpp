// STATUS: MATCH
// DOES: [Animation] Puts an object into an animation state, unless it is dead or busy with a more important one.
// NAME: sr::Object::TryPlayAnimationState
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target {
  char pad_0[0x8d];
  char flag_8d;     // 0x8d
  char pad_8e[0x16];
  float value_a4;   // 0xa4
};
struct AnimState {
  char pad_0[0x60];
  int field_60;     // 0x60
  bool IsBusy();
  void Update(int arg);
};

struct Entity {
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
  virtual bool Blocks(Target* t);   // 0xbc
  char pad_4[0x18];
  unsigned hTarget;     // 0x1c
  char pad_20[0x218];
  unsigned hAnim;       // 0x238
  int enabled;          // 0x23c
  float GetRange();
  void TryStartAnimState(int arg);
};

// FUNCTION: 008df2e0
void Entity::TryStartAnimState(int arg) {
  Target* t = (Target*)Resolve(&g_HandleTable[hTarget & 0xffff], hTarget);
  AnimState* s = (AnimState*)Resolve(&g_HandleTable[hAnim & 0xffff], hAnim);
  if (enabled != 0 && s != 0 && (t->flag_8d == 0 || !(GetRange() <= t->value_a4))) {
    if (!Blocks(t) && !s->IsBusy() && s->field_60 != 0)
      s->Update(arg);
  }
}
