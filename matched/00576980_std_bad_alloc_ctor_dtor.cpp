// STATUS: 16.8% EH frame missing (orig: push -1 / handler, 0x10 frame, state 3 before the loop); a virtual dtor on the throw object gave a 0x28 frame (11.8%)
// FLAGS: /O2 /Gy /EHsc

typedef void (__stdcall *PushFn)(void* head, void* entry);
extern PushFn g_InterlockedPushEntrySList_ptr;
extern void* g_0x1279670_slist;
extern void* g_0x11e86d8_heap;
extern void* g_bad_alloc_vftable;
extern void* g_indexed_primitive_vftable;

__declspec(dllimport) void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void Class_ShutdownAndCleanup_dummy();
void _CxxThrowException(void* obj, void* info);

struct StdExc {
  void* vt;
  char pad_4[8];
  __declspec(dllimport) StdExc(const char* msg, int n);
};

struct Obj {
  char pad_0[8];
  int refcount;
};

struct Rec {
  Obj* p;
  int x;
};

struct IndexedPrimitive {
  virtual ~IndexedPrimitive();
  char pad_4[0x38 - 4];
  Obj* field_38;
  char pad_3c[0xe0 - 0x3c];
  Obj* field_e0;
  char pad_e4[0xf8 - 0xe4];
  Rec* field_f8;
  int field_fc;
  char pad_100[0x104 - 0x100];
  void* field_104;
  char pad_108[0x110 - 0x108];
  void* field_110;
  void Shutdown();
};

extern const char* PTR_s_bad_allocation;
extern unsigned int g_throwinfo;

// FUNCTION: 00576980
IndexedPrimitive::~IndexedPrimitive() {
  PushFn push = g_InterlockedPushEntrySList_ptr;
  *(void**)this = g_indexed_primitive_vftable;
  int i = 0;
  if (0 < field_fc) {
    do {
      Obj* p = field_f8[i].p;
      if (p != 0) {
        if (--p->refcount == 0) {
          void* node = Mem_AllocWithTlsHeap(8, g_0x11e86d8_heap);
          if (node == 0) {
            StdExc e(PTR_s_bad_allocation, 1);
            *(void**)&e = g_bad_alloc_vftable;
            _CxxThrowException(&e, &g_throwinfo);
          }
          ((Obj**)node)[1] = p;
          push(&g_0x1279670_slist, node);
        }
      }
      i = i + 1;
    } while (i < field_fc);
  }
  Obj* q = field_e0;
  if (q != 0) {
    if (--q->refcount == 0) {
      void* node = Mem_AllocWithTlsHeap(8, g_0x11e86d8_heap);
      if (node == 0) {
        StdExc e(PTR_s_bad_allocation, 1);
        *(void**)&e = g_bad_alloc_vftable;
        _CxxThrowException(&e, &g_throwinfo);
      }
      ((Obj**)node)[1] = q;
      push(&g_0x1279670_slist, node);
    }
  }
  if (field_110 != 0) {
    Mem_FreeOrRelease(field_110, g_0x11e86d8_heap);
  }
  if (field_104 != 0) {
    Mem_FreeOrRelease(field_104, g_0x11e86d8_heap);
  }
  if (field_f8 != 0) {
    Mem_FreeOrRelease(field_f8, g_0x11e86d8_heap);
  }
  Shutdown();
}
