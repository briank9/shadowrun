// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Puts a screen on top of the screens open during a match.
// NAME: sr::XUIHudManager::BringToTop
// Erases every occurrence of p from the vector at +0x40, push_backs p, then calls a member (0x734cc0).
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Item;
template<> inline void std::allocator<Item*>::deallocate(Item** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Owner {
  char pad_0[0x40];
  std::vector<Item*> items;
  void Refresh();
  void MoveToBack(Item* p);
};

// FUNCTION: 007361a0
void Owner::MoveToBack(Item* p) {
  for (std::vector<Item*>::iterator it = items.begin(); it != items.end(); ) {
    if (*it == p)
      it = items.erase(it);
    else
      ++it;
  }
  items.push_back(p);
  Refresh();
}
