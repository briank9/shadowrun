// STATUS: 15.9% register allocation differs (orig keeps param in ebx); size matches (454 bytes)
// sr::srMultipassCamera::vf26: calls the Elemental camera base, copies the global table at 0x1942c1c into the
// object (+0x2ac value, +0x2b0 array A of 0x40-byte records, +0x2b8 array B of 16-byte records).
// __thiscall with 1 stack arg, ret 4.
struct Struct64 {
  void CopyFields(Struct64* src);     // __thiscall, callee cleans its arg
};

struct Src {
  int pad_0;
  char* arrA;        // +0x04
  unsigned cntA;     // +0x08
  char* arrB;        // +0x0c
  unsigned cntB;     // +0x10
  char pad_14[0x24];
  int val;           // +0x38
};

struct DstCam {
  char pad_0[0x2ac];
  int val;           // +0x2ac
  char* ptrA;        // +0x2b0
  unsigned cntA;     // +0x2b4
  char* ptrB;        // +0x2b8
  unsigned cntB;     // +0x2bc
};

extern Src* g_src;                                     // DAT_01942c1c
extern void* g_heap;                                   // DAT_011e86d8
extern char g_bad_alloc_tag;                           // DAT_01279914
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
char* __cdecl BadAlloc_CtorDtor(unsigned size, void* tag);   // std::bad_alloc::ctor_dtor (0x4010e1)

struct ElementalCamera {
  void vf26(int p);                                    // Elemental::Camera::vf26 (0x53d110)
};

struct srMultipassCamera : ElementalCamera {
  // FUNCTION: 0072ae00
  void vf26(int param_2);
};

// FUNCTION: 0072ae00
void srMultipassCamera::vf26(int param_2) {
  ElementalCamera::vf26(param_2);
  DstCam* self = (DstCam*)param_2;
  ((DstCam*)param_2)->val = g_src->val;
  char** pA = (char**)(param_2 + 0x2b0);
  if (pA != &g_src->arrA) {
    unsigned cnt = g_src->cntA;
    if ((int)cnt < 1) {
      if (*pA != 0) {
        Mem_FreeOrRelease(*pA, g_heap);
        self->cntA = 0;
        *pA = 0;
      }
    } else {
      char* srcA = g_src->arrA;
      if (cnt != self->cntA) {
        if (*pA != 0) {
          Mem_FreeOrRelease(*pA, g_heap);
        }
        self->cntA = cnt;
        unsigned long long big = (unsigned long long)cnt * 0x40;
        *pA = BadAlloc_CtorDtor((unsigned)big | (0u - (unsigned)((big >> 32) != 0)), (void*)&g_bad_alloc_tag);
      }
      int i = 0;
      if (0 < (int)self->cntA) {
        int off = 0;
        do {
          ((Struct64*)(*pA + off))->CopyFields((Struct64*)(srcA + off));
          i++;
          off += 0x40;
        } while (i < (int)self->cntA);
      }
    }
  }
  char** pB = (char**)(param_2 + 0x2b8);
  if (pB != &g_src->arrB) {
    unsigned cnt = g_src->cntB;
    if ((int)cnt < 1) {
      if (*pB != 0) {
        Mem_FreeOrRelease(*pB, g_heap);
        self->cntB = 0;
        *pB = 0;
      }
    } else {
      char* srcB = g_src->arrB;
      if (cnt != self->cntB) {
        if (*pB != 0) {
          Mem_FreeOrRelease(*pB, g_heap);
        }
        self->cntB = cnt;
        unsigned long long big = (unsigned long long)cnt * 0x10;
        *pB = BadAlloc_CtorDtor((unsigned)big | (0u - (unsigned)((big >> 32) != 0)), (void*)&g_bad_alloc_tag);
      }
      if (0 < (int)self->cntB) {
        float* puVar6 = (float*)(srcB + 8);
        int i = 0;
        do {
          float* puVar5 = (float*)((char*)puVar6 + (*pB - srcB) - 8);
          i++;
          puVar5[0] = puVar6[-2];
          puVar5[1] = puVar6[-1];
          puVar5[2] = puVar6[0];
          puVar5[3] = puVar6[1];
          puVar6 += 4;
        } while (i < (int)self->cntB);
      }
    }
  }
}
