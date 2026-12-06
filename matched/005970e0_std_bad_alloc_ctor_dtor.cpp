// STATUS: 6.5% partial; the count read, the first loop and the tail allocation are shaped; frame size (sub esp 0xc vs 0x38), register use and the per-slot array rebuild differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// std::bad_alloc::ctor_dtor (Ghidra name): a big serialized-load routine. Reads a count, rebuilds the arrays, then loops.

struct Archive {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void Read(void* dst, int size);
};

struct Pair {
  void* ptr;
  int count;
};

struct BadAllocEx {
  BadAllocEx(const char* what, int flag);
  virtual ~BadAllocEx();
};

struct Loader {
  char pad_0[0x18];
  void* field_18;
  int field_1c;
  int field_20;
  void* field_24;
  int field_28;
  int field_2c;
  Pair pairs[2];          // 0x30 / 0x38
  char pad_40[0xb8];
  int field_f8_count;     // 0xf8 / 0xfc
  void* field_f8;
  int field_fc;
  int field_100;
  void Load(Archive* ar);
};

extern int g_count;        // DAT_010f3764
extern void* g_alloc_tag;  // DAT_01279c10
extern void* g_free_tag;   // DAT_011e86d8

void* __cdecl Mem_AllocWithTlsHeap(unsigned int size, void* tag);
void __cdecl Mem_FreeOrRelease(void* p, void* tag);
int __cdecl Init_ReadBlocksReturnSize(Archive* ar);
int __cdecl Map_LoadSerializedTiles(Archive* ar);
void __cdecl Obj_SerializeFields(Archive* ar);
void __cdecl Obj_DestroyArraysAndBuffers();
void __cdecl Struct_CopyAssignArrays(int p);
int __cdecl ctor_dtor(int p);

// FUNCTION: 005970e0
void Loader::Load(Archive* ar) {
  unsigned int n;
  unsigned int m;
  int i;

  ar->Read(&g_count, 4);
  field_100 = 0x104;
  if (g_count > 0x1d4e1) {
    int limit = ((g_count > 0x1d4db) - 1 & 3) + 2;
    for (i = 0; i < limit; i++) {
      Obj_SerializeFields(ar);
      ar->Read(&n, 4);
      if (i < 2) {
        int idx = (i == 1) ? 1 : 0;
        if (n != pairs[idx].count) {
          if ((int)n < 1) {
            if (pairs[idx].ptr != 0) {
              Mem_FreeOrRelease(pairs[idx].ptr, g_free_tag);
            }
            pairs[idx].ptr = 0;
          } else {
            void* p = Mem_AllocWithTlsHeap(n * 0x40, g_alloc_tag);
            if (p == 0) {
              { BadAllocEx ex("bad allocation", 1); throw ex; }
            }
            pairs[idx].ptr = p;
          }
          pairs[idx].count = n;
        }
        field_100 += ctor_dtor(0);
      } else {
        BadAllocEx* tmp = 0;
        if (n != 0) {
          tmp = (BadAllocEx*)Mem_AllocWithTlsHeap(n * 0x40, g_alloc_tag);
        }
        field_100 += Init_ReadBlocksReturnSize(ar);
        (void)tmp;
      }
    }
    ar->Read(&n, 4);
    if (n != (unsigned)field_fc) {
      if ((int)n < 1) {
        Mem_FreeOrRelease(field_f8, g_free_tag);
        field_f8 = 0;
      } else {
        void* p = Mem_AllocWithTlsHeap(n * 0x74, g_alloc_tag);
        if (p == 0) {
          { BadAllocEx ex("bad allocation", 1); throw ex; }
        }
        field_f8 = p;
      }
      field_fc = n;
    }
    for (i = 0; i < (int)n; i++) {
      field_100 += Map_LoadSerializedTiles(ar);
    }
  }
  m = 0;
  (void)m;
}
