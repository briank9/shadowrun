// STATUS: MATCH
// DOES: [Combat] Saves the settings of a kind of damage.
// NAME: sr::Damage::Save
// Serialize the legacy Damage record, including two optional references and two handle arrays.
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

__forceinline Element* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Element* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned tag;
  Element* Get();                      // 0x8eb280
};
struct HandleArray {
  unsigned* data;
  int count;
};
namespace sr {
struct Base {
  char pad[0x40];
  void vf02(Stream* s, Rec* r);        // 0x49ab80
};
struct Damage : Base {
  bool f40, f41, f42, f43, f44, f45, f46, f47;
  bool f48, f49, f4a, f4b, f4c, f4d, f4e, f4f;
  bool f50, f51, f52, f53, f54, f55;
  int f58, f5c, f60, f64, f68, f6c, f70, f74;
  Handle h78;
  HandleArray h7c;
  unsigned h84;
  HandleArray h88;
  int f90;
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 008eb490
void Damage::vf02(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  s->Write(&f40, 1);
  s->Write(&f90, 4);
  s->Write(&f41, 1);
  s->Write(&f54, 1);
  s->Write(&f43, 1);
  s->Write(&f44, 1);
  s->Write(&f4a, 1);
  s->Write(&f4d, 1);
  s->Write(&f4e, 1);
  s->Write(&f50, 1);
  {
    bool present = false;
    if (h78.Get()) {
      present = true;
      s->Write(&present, 1);
      h78.Get()->Save(s, r);
    } else {
      s->Write(&present, 1);
    }
  }
  int n = h7c.count;
  s->Write(&n, 4);
  for (int i = 0; i < n; ++i) {
    unsigned* ph = &h7c.data[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Save(s, r);
  }
  s->Write(&f42, 1);
  s->Write(&f4b, 1);
  s->Write(&f4c, 1);
  s->Write(&f45, 1);
  s->Write(&f46, 1);
  s->Write(&f47, 1);
  s->Write(&f48, 1);
  {
    bool present = false;
    if (ResolveMid(&g_HandleTable[h84 & 0xffff], h84)) {
      present = true;
      s->Write(&present, 1);
      ResolveMid(&g_HandleTable[h84 & 0xffff], h84)->Save(s, r);
    } else {
      s->Write(&present, 1);
    }
  }
  n = h88.count;
  s->Write(&n, 4);
  for (int i = 0; i < n; ++i) {
    unsigned* ph = &h88.data[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Save(s, r);
  }
  s->Write(&f51, 1);
  s->Write(&f52, 1);
  s->Write(&f49, 1);
  s->Write(&f53, 1);
  s->Write(&f58, 4);
  s->Write(&f4f, 1);
  s->Write(&f5c, 4);
  s->Write(&f60, 4);
  s->Write(&f74, 4);
  s->Write(&f68, 4);
  s->Write(&f6c, 4);
  s->Write(&f64, 4);
  s->Write(&f70, 4);
  s->Write(&f55, 1);
}
}
