// STATUS: MATCH
// DOES: [Files] Saves a squad with its members, goals, places and numbers.
// NAME: gaia::Squad::Save
struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
  virtual void Write(const void* src, unsigned n);     // slot 7 (+0x1c)
};

struct Obj {
  void Save_0046e150(Stream* s, Rec* r);                        // 0x46e150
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

template<class T> struct Vec {
    int alloc;
    T* first;
    T* last;
    T* end;
    unsigned size() const { return !first ? 0 : unsigned(last - first); }
};
struct Name { wchar_t text[22]; };
struct Pair { int a, b; };
struct String { wchar_t* text; };
struct Status { float a, b, c; bool d; };
Stream* WriteName(Stream* s, const Name& name);     // 0x585c50
void WritePair(Stream* s, const Pair* pair);        // 0x48fa80
Stream* WriteString(Stream* s, const String& str);  // 0x4904b0

namespace gaia {
struct AI {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream*, Rec*);
    char pad4[0x178 - 4];
};

struct Squad : AI {
    char pad178[0x10];
    Pair pair188;
    int f190, f194, f198;
    String s19c, s1a0;
    int f1a4;
    Pair pair1a8, pair1b0;
    int f1b8;
    unsigned* handles;
    unsigned short count;
    Vec<Obj*> v1c4, v1d4;
    char pad1e4[0x200 - 0x1e4];
    Vec<Obj*> v200, v210, v220;
    Status s230, s240, s250;
    char pad260[0x284 - 0x260];
    Name name;
    bool f2b0, f2b1;
    char pad2b2[0x2d4 - 0x2b2];
    Vec<Name> v2d4, v2e4;
    char pad2f4[0x20];
    Vec<Name> v314, v324, v334;
    virtual void vf02(Stream* s, Rec* r);
};

// FUNCTION: 005a5830
void Squad::vf02(Stream* s, Rec* r)
{
    AI::vf02(s, r);
    if (r->count > 0) return;

    s->Write(&pair1a8, 8);
    s->Write(&pair1b0, 8);
    s->Write(&f2b1, 1);
    int n = v2d4.size();
    s->Write(&n, 4);
    for (int i = 0; i < n; ++i)
        WriteName(s, v2d4.first[i]);
    n = v2e4.size();
    s->Write(&n, 4);
    for (int i = 0; i < n; ++i)
        WriteName(s, v2e4.first[i]);
    n = v314.size();
    s->Write(&n, 4);
    for (int i = 0; i < n; ++i)
        WriteName(s, v314.first[i]);
    n = v324.size();
    s->Write(&n, 4);
    for (int i = 0; i < n; ++i)
        WriteName(s, v324.first[i]);
    n = v334.size();
    s->Write(&n, 4);
    for (int i = 0; i < n; ++i)
        WriteName(s, v334.first[i]);

    WriteName(s, name);
    s->Write(&f2b0, 1);
    WritePair(s, &pair188);
    s->Write(&f190, 4);
    s->Write(&f194, 4);
    WriteString(s, s19c);
    WriteString(s, s1a0);

    unsigned short numHandles = count;
    s->Write(&numHandles, 2);
    for (unsigned short i = 0; i < numHandles; ++i) {
        unsigned* ph = &handles[i];
        Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Save_0046e150(s, r);
    }

    int count1c4 = v1c4.size();
    s->Write(&count1c4, 4);
    for (Obj** it = v1c4.first; it != v1c4.last; ++it)
        (*it)->Save_0046e150(s, r);
    int count1d4 = v1d4.size();
    s->Write(&count1d4, 4);
    for (Obj** it = v1d4.first; it != v1d4.last; ++it)
        (*it)->Save_0046e150(s, r);
    s->Write(&s230, 16);
    s->Write(&s240, 16);
    s->Write(&s250, 16);

    int count200 = v200.size();
    s->Write(&count200, 4);
    for (Obj** it = v200.first; it != v200.last; ++it)
        (*it)->Save_0046e150(s, r);
    int count210 = v210.size();
    s->Write(&count210, 4);
    for (Obj** it = v210.first; it != v210.last; ++it)
        (*it)->Save_0046e150(s, r);
    int count220 = v220.size();
    s->Write(&count220, 4);
    for (Obj** it = v220.first; it != v220.last; ++it)
        (*it)->Save_0046e150(s, r);
    s->Write(&f1b8, 4);
}
}
