// STATUS: 27.6% first draft: static-init style function (the Ghidra name is wrong). Allocates 0x24, builds the
// ClassData "Anim::AnimTransitionData" from a refcounted wide string, sets vftables and stores the global.
// The throw path (std::exception + _CxxThrowException) is only approximated with a stand-in type.
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

extern void* g_tls_heap;                         // DAT_012768f0
extern void* g_heap;                             // DAT_011e86d8
extern void* g_class_global;                     // DAT_01277a50 (receives the new object)
extern void* g_class_arg;                        // DAT_01277b20
extern void* g_vftable_NodeLite;                 // 0x00f1cedc
extern char g_name_desc_f1de78;                  // 0x00f1de78
extern void  Anim_ctor_dtor_fn();                // address stored at +0x20

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);     // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);               // 0x466680

struct StdException {
  StdException(const char* what, int flag);
};

struct WString {
  wchar_t* data;
  int pad_4;
  WString(const wchar_t* s);                     // 0x467320
  ~WString() {
    if (data != 0) {
      if (InterlockedDecrement((long volatile*)((char*)data - 4)) == 0) {
        Mem_FreeOrRelease((char*)data - 4, g_heap);
      }
    }
  }
};

struct ClassData {
  void* vftable;
  char pad_4[0x1c];
  void* fn_20;
  void Init(WString* name, void* a, unsigned b, int c, int d, const void* e);   // 0x488db0
};

// FUNCTION: 004b2350
void Init_AnimTransitionData() {
  ClassData* p = (ClassData*)Mem_AllocWithTlsHeap(0x24, g_tls_heap);
  if (p == 0) {
    throw StdException("bad allocation", 1);
  }
  WString name(L"Anim::AnimTransitionData");
  p->Init(&name, g_class_arg, 0xc, 4, 0, &g_name_desc_f1de78);
  p->vftable = g_vftable_NodeLite;
  p->fn_20 = (void*)&Anim_ctor_dtor_fn;
  g_class_global = p;
}
