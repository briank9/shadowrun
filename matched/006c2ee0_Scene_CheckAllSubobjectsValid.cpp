// STATUS: MATCH
// DOES: [Effects] Asks all layers of an effect a question and answers yes only when all of them do.
// NAME: PixelStorm::EffectElement::AreAllLayersTrue
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual bool IsValid();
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
  if (a == b) return e.obj;
  return 0;
}

struct Scene {
  char pad_0[0xc0];
  unsigned* handles;
  int count;
  bool CheckAllSubobjectsValid();
};

// FUNCTION: 006c2ee0
bool Scene::CheckAllSubobjectsValid() {
  int n = count;
  for (int i = 0; i < n; i++) {
    unsigned* ph = &handles[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o && !o->IsValid()) return false;
  }
  return true;
}
