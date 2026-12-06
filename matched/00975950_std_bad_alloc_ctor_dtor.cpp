// STATUS: 13.3% frame and EH setup now match (ebp frame, dtor-scoped buffer); this lives in edi not ebx, sub esp 0xc8 vs 0xd8, and the inner-loop register and float order still differ
// FLAGS: /O2 /Gy /EHsc
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* msg, int unused);
  virtual ~exception() {}
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception("bad allocation", 1) {}
  virtual ~bad_alloc() {}
};
}

extern int g_HandleTable[];
extern int g_HandleTable_check[];
extern int DAT_011e86d8;
extern int DAT_011e86e0;
extern int DAT_012799bc;
extern int DAT_01959f38;
extern int DAT_01279a78;

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
void* __cdecl Alloc_Array0c(unsigned bytes, int heap);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, unsigned count, void (*dtor)(void*));
void __stdcall _eh_vector_constructor_iterator_(void* p, unsigned size, unsigned count, void (*ctor)(void*), void (*dtor)(void*));
void Obj_FreeField0x10Ptr(void*);
void LAB_00974490(void*);

struct Tree {
  char IsAncestorOf(int node);
};

struct Entry {
  char pad_0[4];
  int f4;
  Tree* tree8;
  Entry* f0c;
  char pad_10[0x74];
  int f84;
  char pad_88[0xc8];
  int f150;
  float ComputeA(int a, int b);
  float ComputeB(int a, int b, int c);
};

__declspec(align(16)) struct Rec {
  int w[0x20];
  void CopyFields(Rec* src);
  void UpdateScaleClamped();
};

struct Obj {
  char pad_0[0x70];
  int f70[4];
  int f80[3];
  int handle90;
  char pad_94[0x38];
  int fcc;
  int fd0;
  int GetRangeOffsetForIndex(int range);
  unsigned GetIndexedItem(int index);
};

struct Pair {
  Entry* h;
  float w;
  float v;
};

struct Owner {
  char pad_0[0x48];
  int f48;
  int f4c;
  Rec* f50;
  int f54;
  char pad_58[0xa4];
  int hitRange;
  char pad_100[0xc];
  int objBase;
  char pad_110[0x18];
  int count128;
  int pad_12c;
  int* index130;
  void ctor_dtor(int param_1);
};

struct Buf {
  Pair* a0;
  unsigned a4;
  unsigned a8;
  unsigned a9c;
  Buf() { a0 = 0; a4 = 0; a8 = 0; a9c = 0; }
  ~Buf() {
    if (a0 != 0) Mem_FreeOrRelease(a0, DAT_011e86d8);
  }
};

static unsigned mul_sat(unsigned a, unsigned b) {
  unsigned long long p = (unsigned long long)a * b;
  return (unsigned)(p >> 32) != 0 ? 0xffffffffu : (unsigned)p;
}

// FUNCTION: 00975950
void Owner::ctor_dtor(int param_1) {
  int d4 = 0;
  int n = count128;
  if (0 < n) {
    do {
      int iVar9 = index130[d4];
      Obj* o = (Obj*)(objBase + iVar9 * 0xf0);
      o->fcc = -1;
      o->fd0 = -1;
      unsigned uVar8 = o->handle90 & 0xffff;
      Entry* e = (Entry*)g_HandleTable[uVar8 * 2];
      if (g_HandleTable_check[uVar8 * 2] == o->handle90 && e != 0 &&
          e->tree8->IsAncestorOf(DAT_012799bc) != 0 &&
          e->f0c != 0 && e->f0c->tree8->IsAncestorOf(DAT_01959f38) != 0) {
        Buf b;
        float sumB = 0.0f;
        float e4 = 0.0f;
        Rec L;
        int cnt = o->GetRangeOffsetForIndex(hitRange);
        int ec = 0;
        if (0 < cnt) {
          do {
            unsigned item = o->GetIndexedItem(ec);
            Obj* o2 = (Obj*)(objBase + (item & 0xffff) * 0xf0);
            unsigned uVar16 = o2->handle90 & 0xffff;
            Entry* ep = (Entry*)g_HandleTable[uVar16 * 2];
            if (g_HandleTable_check[uVar16 * 2] == o2->handle90 && ep != 0 &&
                ep->tree8->IsAncestorOf(DAT_01279a78) != 0 &&
                (unsigned)(ep->f150 - 1) < 4 && ((~(unsigned char)(ep->f84 >> 0x12)) & 1) != 0) {
              float fVar19 = ep->ComputeA((int)e, 1);
              float fVar20 = ep->ComputeB(param_1, (int)e, 1);
              unsigned uVar6 = b.a8;
              sumB = fVar20 + sumB;
              uVar16 = b.a8 + 1;
              e4 = fVar19 + e4;
              if ((int)b.a4 < (int)uVar16) b.a4 = uVar16;
              if (((int)b.a9c < (int)uVar16) && (b.a4 != b.a9c)) {
                if ((int)b.a4 < 1) {
                  Mem_FreeOrRelease(b.a0, DAT_011e86d8);
                  b.a9c = b.a4;
                  b.a0 = 0;
                } else {
                  Pair* na = (Pair*)Alloc_Array0c(mul_sat(b.a4, 0xc), DAT_011e86e0);
                  if (b.a0 != 0) {
                    unsigned uVar17 = b.a9c;
                    if ((int)uVar6 < (int)b.a9c) uVar17 = uVar6;
                    if (uVar17 != 0) {
                      char* base = (char*)na;
                      char* p11 = base + uVar17 * 0xc;
                      do {
                        char* p12 = p11 - 0xc;
                        *(long long*)p12 = *(long long*)((char*)b.a0 + (p11 - base) - 0xc);
                        uVar17 = uVar17 - 1;
                        *(int*)(p11 - 4) = *(int*)((char*)b.a0 + (p12 - base) + 8);
                        p11 = p12;
                      } while (uVar17 != 0);
                    }
                    Mem_FreeOrRelease(b.a0, DAT_011e86d8);
                  }
                  b.a9c = b.a4;
                  b.a0 = na;
                }
              }
              Pair* pp = (Pair*)((char*)b.a0 + uVar6 * 0xc);
              pp->h = ep;
              pp->w = fVar19;
              pp->v = (float)((item >> 0x14) & 0x3ff) / 1023.0f;
              b.a8 = uVar16;
            }
            ec = ec + 1;
          } while (ec < cnt);
          if (0 < (int)b.a8) {
            if ((double)e4 <= (double)0.0001f || (int)b.a8 < 2) {
              ((Pair*)b.a0)->w = 1.0f;
              if (1 < (int)b.a8) {
                float* pf = (float*)((char*)b.a0 + 0x10);
                int k = b.a8 - 1;
                do {
                  *pf = 0.0f;
                  pf = pf + 3;
                  k = k - 1;
                } while (k != 0);
              }
            } else {
              float* pf = (float*)((char*)b.a0 + 4);
              unsigned k = b.a8;
              do {
                *pf = (float)((double)*pf / (double)e4);
                pf = pf + 3;
                k = k - 1;
              } while (k != 0);
            }
          }
        }
        L.UpdateScaleClamped();
        L.w[8] = o->f70[0];
        L.w[9] = o->f70[1];
        L.w[10] = o->f70[2];
        L.w[11] = o->f70[3];
        L.w[12] = o->f80[0];
        L.w[13] = o->f80[1];
        L.w[14] = o->f80[2];
        int iVar3 = f48;
        int iv9 = iVar3 + 1;
        if (f4c < iv9) f4c = iv9;
        if (f54 < iv9 && f4c != f54) {
          if (f4c < 1) {
            Rec* p = f50;
            if (p != 0) {
              _eh_vector_destructor_iterator_(p, 0x80, ((unsigned*)p)[-4], Obj_FreeField0x10Ptr);
              Mem_FreeOrRelease((char*)p - 0x10, DAT_011e86d8);
            }
            f50 = 0;
          } else {
            unsigned uv = f4c;
            unsigned sz = mul_sat(uv, 0x80);
            sz = sz > 0xffffffefu ? 0xffffffffu : sz + 0x10;
            int* pn = (int*)Mem_AllocWithTlsHeap(sz, DAT_011e86e0);
            if (pn == 0) {
              throw std::bad_alloc();
            }
            pn[0] = uv;
            Rec* na = (Rec*)(pn + 4);
            _eh_vector_constructor_iterator_(na, 0x80, uv, LAB_00974490, Obj_FreeField0x10Ptr);
            if (f50 != 0) {
              int iv = iVar3;
              if (f54 <= iVar3) iv = f54;
              if (iv != 0) {
                int off = iv << 7;
                do {
                  off = off - 0x80;
                  iv = iv - 1;
                  ((Rec*)((char*)na + off))->CopyFields((Rec*)((char*)f50 + off));
                } while (iv != 0);
              }
              Rec* p = f50;
              if (p != 0) {
                _eh_vector_destructor_iterator_(p, 0x80, ((unsigned*)p)[-4], Obj_FreeField0x10Ptr);
                Mem_FreeOrRelease((char*)p - 0x10, DAT_011e86d8);
              }
            }
            f50 = na;
          }
          f54 = f4c;
        }
        f48 = iVar3 + 1;
        f50[iVar3].CopyFields(&L);
      }
      d4 = d4 + 1;
    } while (d4 < n);
  }
}
