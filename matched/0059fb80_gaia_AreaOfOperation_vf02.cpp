// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Files] Saves an area of a map.
// NAME: gaia::AreaOfOperation::Save
template<class T> struct Vec { int al; T* b; T* e; T* c; };
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void Write(const void* buf, int size);
};
struct Ctx { char pad_0[0xc]; int version; };
struct WString { char* s; };
Stream* __cdecl Archive_WriteWString(Stream* s, const WString* w);
Stream* __cdecl Stream_WritePairArray(Stream* s, const void* p);
Stream* __cdecl Stream_WriteU32(Stream* s, const void* p);
struct Rec16 { int a, b, c, d; };
struct Name12 { int a; int b; int c; };
struct Base { void vf02(Stream* s, Ctx* c); };   // 0x46df80
struct AreaOfOperation : Base {
  char pad_0[0xc];
  WString f0c;
  int f10;
  WString f14;
  int f18[2];
  int f20;
  int f24;
  int f28[3];
  char pad_34[0x84 - 0x34];
  Vec<void*> v84;      // +0x84 (begin +0x88)
  char pad_94[0x9c - 0x94];
  WString f9c;
  WString fa0;
  WString* fa4;
  int fa8;
  Name12* fac;
  char pad_b0[0xb8 - 0xb0];
  int fb8[2];
  Vec<Rec16> vc0;      // +0xc0 (begin +0xc4)
  void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 0059fb80
void AreaOfOperation::vf02(Stream* s, Ctx* c)
{
  Base::vf02(s, c);
  if (c->version <= 0) {
    Archive_WriteWString(s, &f0c);
    int n;
    if (v84.b == 0) n = 0; else n = (unsigned short)(v84.e - v84.b);
    s->Write(&n, 2);
    for (void **it = v84.b, **e = v84.e; it != e; ++it)
      s->Write(*it, 0x30);
    Stream_WritePairArray(s, f18);
    Stream_WriteU32(s, &f20);
    s->Write(&f24, 4);
    s->Write(fb8, 8);
    int m;
    if (vc0.b == 0) m = 0; else m = (unsigned short)(vc0.e - vc0.b);
    s->Write(&m, 2);
    for (Rec16 *it = vc0.b, *e = vc0.e; it != e; ++it) {
      s->Write(&it->a, 8);
      s->Write(&it->c, 4);
    }
    Archive_WriteWString(s, &f14);
    Archive_WriteWString(s, &f9c);
    Archive_WriteWString(s, &fa0);
    int k = fa8;
    s->Write(&k, 4);
    for (int i = 0; i < k; i++) {
      Archive_WriteWString(s, &fa4[i]);
      s->Write(&fac[i].b, 4);
      s->Write(&fac[i].c, 4);
    }
    s->Write(f28, 0xc);
  }
}
