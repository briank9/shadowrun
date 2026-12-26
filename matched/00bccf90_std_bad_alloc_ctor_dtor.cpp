// STATUS: MATCH
// DOES: [Rendering] Reads the size of a block from a stream, creates the block and goes on with the data in the stream.
// NAME: DeviceBlock_Load
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __cdecl Free_401217(void* p);
extern void* DAT_011e86d8;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Io(void* p, unsigned n);   // +0x18
};

struct Block;
struct Registry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void Add(unsigned size, Block* b);   // +0x48
};
extern Registry* g_registry;   // 0x127967c
extern int g_blockCount;       // 0x1988f7c
extern int g_blockBytes;       // 0x1988f78

struct Block {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Free_401217(p); }
  Block(unsigned sz) {
    size = sz;
    data = 0;
    refs = 1;
    g_registry->Add(sz, this);
  }
  void* data;
  unsigned size;
  int refs;
};

// FUNCTION: 00bccf90
Block* Block_Load(Stream* s, unsigned* size)
{
  s->Io(size, 4);
  Block* b = new Block(*size);
  g_blockCount++;
  g_blockBytes += b->size;
  s->Io(0, *size);
  return b;
}
