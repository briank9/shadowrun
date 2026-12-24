// STATUS: MATCH
// DOES: [Particles] Destroys a group of particles.
// NAME: PixelStorm::Component::~Component
// PixelStorm::Component::~Component (virtual dtor body): delete[] of a 4-byte handle array at +0x150
// (element dtor 0x6accc0, class operator delete[] on the game heap), then the handle member at +0xf8
// (dtor 0x40155f), then the base Elemental::SortedPrimitive dtor (0x5731a0).
// EH: state 0 = base, state 1 = member at +0xf8.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct TableRef {
  unsigned h;
  ~TableRef();                     // 0x40155f
};

struct Item {
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new[](unsigned int n);
  unsigned h;
  ~Item();                         // 0x6accc0
};

namespace Elemental {
struct SortedPrimitive {
  virtual ~SortedPrimitive();      // 0x5731a0
  char pad_4[0xf8 - 4];
};
}

namespace PixelStorm {
struct Component : Elemental::SortedPrimitive {
  TableRef ref;                    // +0xf8
  char pad_fc[0x150 - 0xfc];
  Item* items;                     // +0x150
  virtual ~Component();
};

// FUNCTION: 006adce0
Component::~Component() {
  delete[] items;
}
}
