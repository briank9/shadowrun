// STATUS: MATCH
// DOES: [Menus] Empties both team lists of the scoreboard.
// NAME: XUI::CSRScoreBoard::ClearLists
// Slots_UpdateChangedValues: clears two vectors of 0x150-byte records (inlined vector::erase(begin,end)) and
// resets a flag on two linked objects.
#define _SECURE_SCL 0
#include <vector>
struct Rec {
  int d[0x150 / 4];
  Rec& operator=(const Rec& o);
  ~Rec();
};
void DestroyRange(Rec*, Rec*, std::allocator<Rec>&, std::_Nonscalar_ptr_iterator_tag);
inline void Destroy3(Rec* f, Rec* l, std::allocator<Rec>& al) { DestroyRange(f, l, al, std::_Ptr_cat(f, l)); }
struct Linked { int a, b, flag; };
template<class T> struct Vec {
  std::allocator<T> al;
  T* first;
  T* last;
  T* end;
  __forceinline void erase(T* f, T* l) {
    if (f != l) {
      T* p = std::copy(l, last, f);
      Destroy3(p, last, al);
      last = p;
    }
  }
  __forceinline void clear() { erase(first, last); }
};
struct Slots {
  char pad_0[0x60];
  Linked* linked[2];
  char pad_68[0x18];
  Vec<Rec> holders[2];
  void UpdateChangedValues();
};

// FUNCTION: 0044f520 ?UpdateChangedValues@Slots@@QAEXXZ
void Slots::UpdateChangedValues() {
  for (int i = 0; i < 2; i++) {
    holders[i].clear();
    if (linked[i]) linked[i]->flag = 0;
  }
}
