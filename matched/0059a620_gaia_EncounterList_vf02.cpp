// STATUS: MATCH
// DOES: [Files] Saves a list of encounters.
// NAME: gaia::EncounterList::Save
// gaia::EncounterList::vf02: Serialize (write). Size word, then for version <= 0 the handle count (16 bits) and each
// handle's object (resolved through the global handle table) serialized.
struct SerialCtx {
  int pad[3];
  int version;
};
struct Archive {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Serialize(void* p, int n);
};
struct Obj {
  void Write(Archive* ar, SerialCtx* ctx);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern int g_serialSkip;
void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

template <class T>
struct Vec {
  int al;
  T* first;
  T* last;
  T* end;
  int size() const { return first == 0 ? 0 : last - first; }
};

namespace gaia {
struct EncounterList {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Archive* ar, SerialCtx* ctx);
  int pad_4[2];
  Vec<unsigned> handles;   // 0x0c
};

// FUNCTION: 0059a620
void EncounterList::vf02(Archive* ar, SerialCtx* ctx) {
  Serialize_WriteSizeWord(ar, ctx);
  if (ctx->version <= 0) {
    int n;
    if (handles.first == 0) n = 0; else n = (unsigned short)(handles.last - handles.first);
    ar->Serialize(&n, 2);
    if (g_serialSkip == 0)
    for (unsigned* p = handles.first; p != handles.last; ++p)
      Resolve(&g_HandleTable[*p & 0xffff], *p)->Write(ar, ctx);
  }
}
}
