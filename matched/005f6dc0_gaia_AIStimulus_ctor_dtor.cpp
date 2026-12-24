// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the record of what an AI has felt and frees its danger zones.
// NAME: gaia::AIStimulus::~AIStimulus
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap_11e86d8;
struct Item;
template<> inline void std::allocator<Item*>::deallocate(Item** p, size_t) {
  Mem_FreeOrRelease(p, g_heap_11e86d8);
}
namespace gaia {
struct AIStimulus {
  virtual ~AIStimulus();
  char pad[0x48];
  std::vector<Item*> items;
};

// FUNCTION: 005f6dc0 ??1AIStimulus@gaia@@UAE@XZ
AIStimulus::~AIStimulus() {
  std::vector<Item*>::iterator i = items.begin();
  while (i != items.end()) {
    Mem_FreeOrRelease(*i, g_heap_11e86d8);
    i = items.erase(i);
  }
}
}
