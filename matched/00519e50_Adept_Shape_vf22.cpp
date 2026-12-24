// STATUS: MATCH
// DOES: [Rendering] Adds up another count over all meshes of a rigid model.
// NAME: Adept::Shape::SumMeshCountB
// Adept::Shape::vf22: sums vf10(arg) over every live element of the handle array at +0x158
// (count from virtual slot 35).
struct Element {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual int vf10(int a);                          // +0x40
};
struct HandleEntry { Element* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Element* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Element* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Element* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

namespace Adept {
struct Shape {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual int vf22(int a); virtual int GetElementCount();  // +0x8c
  char pad_4[0x158 - 4];
  HRef* elemArray;                                  // +0x158
};

// FUNCTION: 00519e50
int Shape::vf22(int a) {
  int sum = 0;
  for (int i = 0; i < GetElementCount(); i++) {
    Element* e = elemArray[i].Get();
    if (e != 0) sum += e->vf10(a);
  }
  return sum;
}
}
