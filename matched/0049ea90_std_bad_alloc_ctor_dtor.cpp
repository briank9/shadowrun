// STATUS: 16.0% first draft: large (1911 byte) routine, not a ctor/dtor despite the Ghidra name. Allocates arrays (n, 4n, 12n bytes) with a throw on null, fills them with Rand_NextWord values, writes and reads an IO stream, frees everything. Missing: the state-based exception frame (local objects with dtors, local_4 states 0/1/2/-1) and the exact call/float helper shapes. | improved from 15.6% by sign test as & 0x80000000 (js) (family sweep)
// 4n and 12n byte blocks, each checked against null with a std::exception throw), fills them with Rand_NextWord values,
// builds an IO stream, writes and reads bits back, then frees everything. Calls and float helpers are guessed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern void* g_heap;                                   // DAT_011e86d8
extern char g_exc_msg;                                 // 0x010f1370
extern char g_exc_info;                                // 0x01050758
extern void* g_exc_vftable;                            // 0x00f0a808

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);             // 0x466680
void __stdcall _CxxThrowException(void* obj, void* info);          // 0x9891f8
int Rand_NextWord();
void Obj_ResetCachedHandle();
void _vector_constructor_iterator_(void* base, unsigned elem, unsigned count, void* fn);
void Random_RollRangePair();
void Rng_FillVec3Random();

struct StdException {
  void* vfptr;
  StdException(const char* what, int flag);
};

struct IoStream {
  void* vptr;
  char pad_4[0x14];
  void ctor_dtor(void* buf, unsigned size, unsigned flags, int zero);
};

void BitWriter_ScaleAndPut(int dst, int a, int b, int c);
void BitWriter_NormalizeAndPut(int dst, int a, int b, int c);
void BitWriter_PutBit(int dst);
void BitStream_ReadRangeValue(int dst, int a, int b, int c);
void BitStream_ReadBit(int dst);
void Archive_ReadFloat(int dst, int a, int b, int c);
int Math_ScaleToRange(int a, int b, int c, int d);
int Rand_PickInRangeMask(int a, int b, int c, int d);
int Float_NormalizeToBits(int a, int b, int c, int d);
float Interp_MaskFraction(int a, int b, int c, int d);

template <class T>
static inline void CheckedAlloc(T*& p, unsigned size) {
  p = (T*)Mem_AllocWithTlsHeap(size, g_heap);
  if (p == 0) {
    StdException e((const char*)&g_exc_msg, 1);
    e.vfptr = g_exc_vftable;
    _CxxThrowException(&e, &g_exc_info);
  }
}

static inline unsigned MulSize(unsigned n, unsigned k) {
  unsigned long long p = (unsigned long long)n * k;
  return (unsigned)p | (unsigned)-(int)((p >> 32) != 0);
}

// FUNCTION: 0049ea90
bool std_bad_alloc_ctor_dtor(unsigned int param_1) {
  char* flags;
  char* tmp;
  int* a4;
  int* b4;
  int* c4;
  int* d4;
  int* e4;
  int* f4;
  void* vec_a;
  int* vec_b;
  int* enc;
  IoStream stream;
  int acc = 0;
  int i;
  int k;
  int hi;
  unsigned n = param_1;

  CheckedAlloc(flags, n);
  CheckedAlloc(tmp, n);
  CheckedAlloc(a4, MulSize(n, 4));
  CheckedAlloc(b4, MulSize(n, 4));
  CheckedAlloc(c4, MulSize(n, 4));
  CheckedAlloc(d4, MulSize(n, 4));
  CheckedAlloc(e4, MulSize(n, 4));
  CheckedAlloc(f4, MulSize(n, 4));
  CheckedAlloc(vec_a, MulSize(n, 12));
  _vector_constructor_iterator_(vec_a, 12, n, (void*)Random_RollRangePair);
  CheckedAlloc(vec_b, MulSize(n, 12));
  _vector_constructor_iterator_(vec_b, 12, n, (void*)Rng_FillVec3Random);

  i = 0;
  if (0 < (int)n) {
    int* p = a4;
    do {
      int r = Rand_NextWord();
      flags[i] = (4 < r % 10);
      r = Rand_NextWord() & 0x8000001f;
      if (r & 0x80000000) {
        r = (r - 1 | 0xffffffe0) + 1;
      }
      *p = r + 1;
      r = Rand_NextWord() & 0x8000001f;
      if (r & 0x80000000) {
        r = (r - 1 | 0xffffffe0) + 1;
      }
      *(int*)((char*)p + ((char*)e4 - (char*)a4)) = r + 1;
      acc = acc + *p + r + 1;
      i = i + 1;
      p = p + 1;
    } while (i < (int)n);
  }

  hi = (int)((float)(int)(acc + n) * 0.125f);
  if (acc + (int)n != hi * 8) {
    hi = hi + 1;
  }
  CheckedAlloc(enc, hi);
  stream.ctor_dtor(enc, hi, 0, 0);
  k = 0;
  if (0 < (int)n) {
    int* p = a4;
    int* q = b4;
    int* r2 = c4;
    do {
      BitWriter_ScaleAndPut((int)vec_a + 8 + i * 0, 0, 0, 0);
      BitWriter_NormalizeAndPut(0, *q, q[1], *p);
      BitWriter_PutBit((int)flags + k);
      k = k + 1;
      p = p + 1;
      q = q + 3;
      r2 = r2 + 1;
    } while (k < (int)n);
  }
  Obj_ResetCachedHandle();
  ((void (*)(int))((void**)stream.vptr)[3])(0);

  Mem_FreeOrRelease(e4, g_heap);
  Mem_FreeOrRelease(d4, g_heap);
  Mem_FreeOrRelease(c4, g_heap);
  Mem_FreeOrRelease(b4, g_heap);
  Mem_FreeOrRelease(a4, g_heap);
  Mem_FreeOrRelease(f4, g_heap);
  Mem_FreeOrRelease(tmp, g_heap);
  Mem_FreeOrRelease(flags, g_heap);
  Mem_FreeOrRelease(vec_a, g_heap);
  Mem_FreeOrRelease(vec_b, g_heap);
  Mem_FreeOrRelease(enc, g_heap);
  return true;
}
