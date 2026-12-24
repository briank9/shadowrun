// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Saves the data of a map: cut scenes, objects and sound banks.
// NAME: Adept::Mission::Save
#define _SECURE_SCL 0
#include <vector>
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Obj {
  void Serialize_WriteRange(Stream* s, Info* info);    // 0x46e150
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];

static __forceinline Obj* Resolve(volatile HandleEntry* q, unsigned h) {
  Obj* o = q->obj; unsigned t = q->tag; unsigned hh = h;
  volatile HandleEntry e; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
static __forceinline Obj* ResolveMid(volatile HandleEntry* q, const unsigned& h) {
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Rec { int a, b; };

namespace Adept {
struct Object {
  void vf02(Stream* s, Info* info);                    // 0x46df80
};
struct Mission : Object {
  char pad_0[0x20];
  std::vector<Rec> recs;                               // +0x20
  char pad_30[0x10];
  unsigned* handles;                                   // +0x40
  int handleCount;                                     // +0x44
  Rec* arr;                                            // +0x48
  int arrCount;                                        // +0x4c
  int q50[2];                                          // +0x50
  unsigned hRef;                                       // +0x58
  int pad_5c;
  int q60[2];                                          // +0x60
  Obj* obj;                                            // +0x68
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 0051c0b0
void Adept::Mission::vf02(Stream* s, Info* info) {
  Object::vf02(s, info);
  if (info->version <= 0) {
    int n = (unsigned short)recs.size();
    s->Serialize(&n, 4);
    for (std::vector<Rec>::iterator it = recs.begin(); it != recs.end(); ++it)
      s->Serialize(&*it, 8);
    n = handleCount;
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      unsigned* ph = &handles[i];
      Resolve(&g_handleTable[*ph & 0xffff], *ph)->Serialize_WriteRange(s, info);
    }
    n = arrCount;
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++)
      s->Serialize(&arr[i], 8);
    Obj* o = ResolveMid(&g_handleTable[hRef & 0xffff], hRef);
    if (o) {
      bool b = true;
      s->Serialize(&b, 1);
      o->Serialize_WriteRange(s, info);
    } else {
      bool b = false;
      s->Serialize(&b, 1);
    }
    s->Serialize(q60, 8);
    s->Serialize(q50, 8);
    obj->Serialize_WriteRange(s, info);
  }
}
