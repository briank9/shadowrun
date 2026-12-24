// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [AI] Finds the place that belongs to a bot or one whose owner is gone and notes the bot as its owner.
// NAME: sr::srSquad::TakeGuardPlace
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
  virtual bool IsDead();
  unsigned handle;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Slot { char pad[0xc]; unsigned h; };
template<class T> struct Vec {
  T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : last - first; }
};

struct Pool {
  char pad[0x3a0];
  Vec<Slot*> slots;
  int pad2;
  Vec<int> other;
  bool FindAndClearEntry(Obj* p);
};

// FUNCTION: 008493c0
bool Pool::FindAndClearEntry(Obj* p) {
  if (other.size() == 0) return false;
  Slot** end = slots.last;
  Slot** found = end;
  for (Slot** it = slots.first; it != end; ++it) {
    unsigned* ph = &(*it)->h;
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) {
      if (o->IsDead()) { (*it)->h = 0; found = it; }
    } else {
      found = it;
    }
    if (o == p) { found = it; break; }
  }
  if (found == end) return false;
  unsigned& h = (*found)->h;
  if (p) h = p->handle;
  else h = 0;
  return true;
}
