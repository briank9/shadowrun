// STATUS: MATCH
// NAME: sr::MaterialDamage::~MaterialDamage
// DOES: [Effects] Destroys the damage data of a material and frees its three lists.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Buffer {
  void* data;
  int capacity;
  ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

namespace sr {
struct Base {
  virtual ~Base() throw();
  char pad_4[0x2c - 4];
};

struct MaterialDamage : Base {
  Buffer buf_2c, buf_34, buf_3c;
  virtual ~MaterialDamage() throw();
};

// FUNCTION: 008ef530
MaterialDamage::~MaterialDamage() throw() {}
}
