// STATUS: MATCH
// DOES: [Text] Creates an empty table of displayed texts.
// NAME: Connect::DisplayStringTable::DisplayStringTable
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap_11e86d8;

namespace Connect {
struct Base {
  Base(void*);
  virtual ~Base();
  char pad[8];
};
struct Buffer {
  void* data;
  unsigned size;
  void Init(unsigned);
  Buffer(unsigned n = 0) : data(0), size(0) { if (n) Init(n); }
  void Clear() {
    if (size) {
      Mem_FreeOrRelease(data, g_heap_11e86d8);
      data = 0;
      size = 0;
    }
  }
};
struct DisplayStringTable : Base {
  Buffer buffer;
  void* entries;
  int count;
  DisplayStringTable(void*);
};

// FUNCTION: 004b8b30 ??0DisplayStringTable@Connect@@QAE@PAX@Z
DisplayStringTable::DisplayStringTable(void* arg)
    : Base(arg), entries(0) {
  buffer.Clear();
  count = 0;
}
}
