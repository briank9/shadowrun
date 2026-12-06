// STATUS: 7.9% prologue/EH frame/cookie and frame size match; body register roles (this/stream/ctx) and the hidden-return Table call still differ
// Elemental::Mode::vf01: reads a count from the stream, rebuilds three 8-byte element lists, then a
// tree lookup under a critical section, then two flag bytes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Stream {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void Read(void* dst, int n);     // slot 6 (0x18)
  virtual void slot7(void* dst, int n);    // slot 7 (0x1c)
  char pad_0[0x8];
  unsigned pos;                            // 0x10
  unsigned max;                            // 0x14
};

struct Elem {
  unsigned id;
  float value;
};

struct List {
  Elem* data;   // +0
  int count;    // +4
};

struct Ctx {
  char pad_0[0xc];
  int count;    // +0xc
};

struct Guard {
  unsigned char c0;
  unsigned f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22;
  ~Guard();
};

struct Mode {
  char pad_0[0xc];
  List lists[3];        // 0xc .. 0x24
  unsigned char flag0;  // 0x28
  unsigned char flag1;  // 0x29
  void Stub(void* s, unsigned v);
  void vf01(int, Stream* s, Ctx* c);
};

extern "C" {
void __stdcall Throw_BadAlloc(void);
unsigned __stdcall Table_FindIndexBinary(void*, unsigned, void*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);
void __stdcall _vector_constructor_iterator_(void*, unsigned, unsigned, void (*)(void));
void LAB_00560ac0(void);
}
extern void* DAT_011e86d8;
extern void* DAT_011e86e0;
extern unsigned DAT_01279b08;

// FUNCTION: 00562230
void Mode::vf01(int, Stream* s, Ctx* c) {
  Guard g;
  unsigned* key = (unsigned*)s;
  Stub(s, Table_FindIndexBinary(s, DAT_01279b08, c));
  if (c->count > 0) {
    return;
  }
  unsigned pos = 1;
  if (*key & 0xfff00000) {
    pos = 3;
  }
  for (unsigned i = 0; i < pos; i++) {
    unsigned n = 0;
    s->Read(&n, 4);
    if (n != lists[i].count) {
      if ((int)n < 1) {
        Mem_FreeOrRelease(lists[i].data, DAT_011e86d8);
        lists[i].data = 0;
      } else {
        Elem* p = (Elem*)Mem_AllocWithTlsHeap(n * 8, DAT_011e86e0);
        if (!p) Throw_BadAlloc();
        _vector_constructor_iterator_(p, 8, n, LAB_00560ac0);
        if (lists[i].data) {
          unsigned m = lists[i].count;
          if ((int)n < lists[i].count) m = n;
          while (m != 0) {
            m--;
            p[m] = lists[i].data[m];
          }
          Mem_FreeOrRelease(lists[i].data, DAT_011e86d8);
        }
        lists[i].data = p;
      }
      lists[i].count = n;
    }
    for (int j = 0; j < (int)n; j++) {
      s->Read(&lists[i].data[j].value, 4);
      s->pos += 8;
      if (s->max < s->pos) s->max = s->pos;
      s->Read(&lists[i].data[j].id, 8);
    }
  }
  if (*key & 0xfff00000) {
    s->Read(&flag0, 1);
  }
  if ((*key & 0xfff00000) < 0x200000) {
    flag1 = flag0;
  } else {
    s->Read(&flag1, 1);
  }
}
