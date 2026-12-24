// STATUS: MATCH
// DOES: [Files] Saves the general settings of the AI.
// NAME: gaia::UserConstants::Save
// gaia::UserConstants::vf02 (Save): base save, the scalar/double constants, then a handle list (count + per
// entry a valid byte and the object's own save).
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(const void* src, int n);        // slot 7 (0x1c)
};
struct Rec { char pad_0[0xc]; int count; };
struct Element { void Save(Stream* s, Rec* r); };      // 0x46e150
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

namespace gaia {
struct Base {
  void vf02(Stream* s, Rec* r);  // 0x46df80
};
struct UserConstants : Base {
  void* vptr;
  char pad_4[8];
  float f0c, f10, f14, f18, f1c, f20, f24;  // +0x0c
  double d28, d30, d38, d40, d48, d50;      // +0x28
  float f58, f5c, f60, f64, f68, f6c;       // +0x58
  unsigned* handles;                        // +0x70
  int count;                                // +0x74
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 005ccb00
void UserConstants::vf02(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  s->Write(&f5c, 4);
  s->Write(&f60, 4);
  s->Write(&f64, 4);
  s->Write(&f68, 4);
  s->Write(&f6c, 4);
  s->Write(&f0c, 4);
  s->Write(&f10, 4);
  s->Write(&f14, 4);
  s->Write(&f18, 4);
  s->Write(&f58, 4);
  s->Write(&f1c, 4);
  s->Write(&f20, 4);
  s->Write(&f24, 4);
  s->Write(&d28, 8);
  s->Write(&d30, 8);
  s->Write(&d38, 8);
  s->Write(&d40, 8);
  s->Write(&d48, 8);
  s->Write(&d50, 8);
  int n = count;
  s->Write(&n, 4);
  for (int i = 0; i < n; i++) {
    unsigned* ph = &handles[i];
    Element* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) {
      bool b = true;
      s->Write(&b, 1);
      o->Save(s, r);
    } else {
      bool b = false;
      s->Write(&b, 1);
    }
  }
}
}
