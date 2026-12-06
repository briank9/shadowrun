// STATUS: 15.6% the count check is laid out differently (original tests count > 0 and jumps over the div block, the alloc block comes first); the throw paths also differ
// Array allocation helper: count * 0x28 bytes from the game heap, throws on count overflow or allocation failure.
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* DAT_011e86d8;

// FUNCTION: 00460370
void std_bad_alloc_ctor_dtor(unsigned count) {
  unsigned n = count;
  if (count != 0) {
    if (0xffffffffu / count < 0x28) {
      throw std::bad_alloc();
    }
  }
  void* p = Mem_AllocWithTlsHeap(n * 0x28, DAT_011e86d8);
  if (p == 0) {
    throw std::bad_alloc();
  }
}
