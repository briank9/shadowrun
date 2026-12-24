// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Text] Removes a table of displayed texts and frees its memory.
// NAME: Connect::DisplayStringTable::~DisplayStringTable
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

namespace Connect {
struct DispBase {
  virtual ~DispBase();
};

struct PtrB {
  void* p;
  ~PtrB() { if (p != 0) Mem_FreeOrRelease(p, g_heap_11e86d8); }
};

struct DisplayStringTable : DispBase {
  char pad_4[8];
  PtrB b;
  char pad_10[4];
  void* a;
  virtual ~DisplayStringTable();
};

// FUNCTION: 004b8bb0 ??1DisplayStringTable@Connect@@UAE@XZ
DisplayStringTable::~DisplayStringTable() {
  Mem_FreeOrRelease(a, g_heap_11e86d8);
  a = 0;
}
}
