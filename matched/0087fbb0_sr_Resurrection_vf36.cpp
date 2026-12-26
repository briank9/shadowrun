// STATUS: MATCH
// DOES: [Magic] Compares the objects made by a magic with an earlier list, then adds new ones and removes missing ones.
// NAME: sr::Magic::SyncObjects
struct Obj;
struct Cache;
struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
  void Remove(Obj* o); // 0x480b20
};

struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Obj* Next();           // 0x480de0
  void Release();        // 0x480d20
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();

namespace sr {
struct Resurrection {
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7) V4(s8) V4(s9) V4(s10) V4(s11)
  virtual void x30(); virtual void x31(); virtual void x32();
  virtual void OnRemoved(Obj* o);     // 0xcc
  virtual void OnAdded(Obj* o);       // 0xd0
  virtual void Collect(HandleList480fc0* l);      // 0xd4
  void vf36(Cache* prev);
};

// FUNCTION: 0087fbb0
void Resurrection::vf36(Cache* prev)
{
  HandleList480fc0 l;
  Collect(&l);
  __declspec(align(8)) CacheIter it(prev);
  it.Reset();
  for (Obj* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    bool found = false;
    __declspec(align(8)) CacheIter it2((Cache*)&l);
    it2.Reset();
    for (Obj* f = it2.Next(); f != 0; f = it2.Next()) {
      it2.Release();
      if (f == e) { l.Remove(f); found = true; break; }
    }
    if (!found) OnRemoved(e);
  }
  __declspec(align(8)) CacheIter it3((Cache*)&l);
  it3.Reset();
  for (Obj* f = it3.Next(); f != 0; f = it3.Next()) {
    it3.Release();
    OnAdded(f);
  }
}
}
