// STATUS: 18.2% original has no ebp frame (sub esp,0x10 / push ebx first); ours always gets push ebp under /O1 /Gy, /Oy, /Oy-, /GS-, /EHsc (even without the throw); 64-bit size math and throw also differ. Args on the stack, cdecl.
// FLAGS: /O1 /Gy
struct StdException {
  void* vftable;
  __declspec(dllimport) StdException(const char* msg, int unused);
};
extern void* g_vftable_bad_alloc;                                   // 0xf0a808
extern char g_throwinfo_bad_alloc;                                  // 0x1050758
void __stdcall _CxxThrowException(void* obj, void* info);

extern void* DAT_011e86d8;                                          // heap
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);    // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);              // 0x466680
int* __cdecl ctor_dtor_a(int, int, int);                            // 0xbd0850
void __cdecl ctor_dtor_b(int, int, int, int);                       // 0xbd0550
void __cdecl Image_ApplyWeightedKernel(int, int, int, int, int, int, int);  // 0xbcf750

// FUNCTION: 00bd0b10
void __cdecl std_bad_alloc_ctor_dtor(unsigned int param_1, int param_2, int param_3, unsigned int param_4,
                                     int param_5, unsigned int param_6, int param_7, int param_8,
                                     unsigned int param_9, unsigned int param_10, char param_11) {
  int* iVar2 = ctor_dtor_a(param_3, param_8, param_10);
  int* iVar3 = iVar2;
  if (param_2 != param_3 || param_7 != param_8) {
    iVar3 = ctor_dtor_a(param_2, param_7, param_10);
  }
  unsigned long long lVar1 = (unsigned long long)(unsigned int)(param_3 * param_5 * param_7) * 4;
  unsigned int lo = (unsigned int)lVar1;
  unsigned int hi = (unsigned int)(lVar1 >> 32);
  int* iVar4 = (int*)Mem_AllocWithTlsHeap((0u - (unsigned int)((int)hi != 0)) | lo, DAT_011e86d8);
  if (iVar4 == 0) {
    StdException e("bad allocation", 1);
    e.vftable = g_vftable_bad_alloc;
    _CxxThrowException(&e, &g_throwinfo_bad_alloc);
  }
  Image_ApplyWeightedKernel((int)iVar4, param_6, (int)iVar2, param_8, param_7, param_3, param_5);
  Image_ApplyWeightedKernel(param_1, (int)iVar4, (int)iVar3, param_7, param_3, param_2, param_5);
  if (param_11 != 0) {
    ctor_dtor_b(param_1, param_3, param_2, param_5);
  }
  if (iVar3 != iVar2) {
    Mem_FreeOrRelease((void*)iVar3[1], DAT_011e86d8);
    Mem_FreeOrRelease((void*)iVar3, DAT_011e86d8);
  }
  Mem_FreeOrRelease((void*)iVar2[1], DAT_011e86d8);
  Mem_FreeOrRelease((void*)iVar2, DAT_011e86d8);
  Mem_FreeOrRelease((void*)iVar4, DAT_011e86d8);
}
