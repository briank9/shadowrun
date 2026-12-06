// STATUS: 8.4% handle-table lookup is the known non-matchable pattern (link-time inlining, 8-byte entry copied to stack); frame and EH throw block still differ, so the score is low for now
// Finds the item whose handle matches param_2 in the owner's vector, or the first free slot (handle 0), and fills it from param_1. If none, allocates a new 0x50-byte item and appends it.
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

struct HandleEntry {
  int value;
  int check;
};
extern HandleEntry g_HandleTable[];
extern void* DAT_011e86d8;

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall _CxxThrowException(void* obj, void* info);
extern void* g_bad_alloc_vftable;      // 0x0f0a808
extern char g_ThrowInfo_bad_alloc[];   // 0x1050758
inline void* operator new(unsigned int, void* where) { return where; }
void __stdcall Vec_InsertFillN(void* pos, unsigned count, void* value);

struct Item {
  char pad_0[0x30];
  int handle;                 // +0x30
  char pad_34[0xd];
  unsigned char flag41;       // +0x41
  char pad_42[0xe];
  void* Init(const float* src, void* param_2);   // 0x5af120, thiscall
};

struct Owner {
  char pad_0[0xb8];
  void* vec_base;             // +0xb8
  Item** begin;               // +0xbc
  Item** end;                 // +0xc0
  Item** cap;                 // +0xc4

  float* ctor_dtor(const float* param_1, void* param_2);
};

// FUNCTION: 005b04c0
float* Owner::ctor_dtor(const float* param_1, void* param_2) {
  Item** p = begin;
  if (p != end) {
    do {
      Item* it = *p;
      unsigned idx = (unsigned)it->handle & 0xffff;
      int found = g_HandleTable[idx].value;
      if (g_HandleTable[idx].check != it->handle) {
        found = 0;
      }
      if (found == (int)param_2) {
        it->flag41 = 1;
        float* dst = (float*)it;
        for (int i = 0; i < 12; i++) {
          dst[i] = param_1[i];
        }
        return (float*)it;
      }
      if (found == 0) {
        it->flag41 = 1;
        if (param_2 == 0) {
          it->handle = 0;
        } else {
          it->handle = *(int*)((char*)param_2 + 4);
        }
        float* dst = (float*)it;
        for (int i = 0; i < 12; i++) {
          dst[i] = param_1[i];
        }
        *(double*)((char*)it + 0x38) = -1.0;
        return (float*)it;
      }
      p = p + 1;
    } while (p != end);
  }
  void* mem = Mem_AllocWithTlsHeap(0x50, DAT_011e86d8);
  if (mem == 0) {
    void* local_c[3];
    new (local_c) std::exception("bad allocation", 1);
    local_c[0] = g_bad_alloc_vftable;
    _CxxThrowException(local_c, g_ThrowInfo_bad_alloc);
  }
  Item* res = (Item*)((Item*)mem)->Init(param_1, param_2);
  Item** b = begin;
  if (b == 0 || (unsigned)(cap - b) <= (unsigned)(end - b)) {
    Item* tmp = res;
    Vec_InsertFillN(end, 1, &tmp);
    return (float*)res;
  }
  *end = res;
  end = end + 1;
  return (float*)res;
}
