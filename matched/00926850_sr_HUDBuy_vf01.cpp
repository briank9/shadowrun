// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the buy screen: colours, sounds, and places, fonts and pictures of the main list and of all pages.
// NAME: sr::HUDBuy::Load
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};

struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* DAT_0195a1d8;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a1d8); }

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct Vec2 { float x, y; };
struct EventId { unsigned id; };
void ReadEvent(Stream*, EventId*);                 // 00490460
struct SpriteList { ObjVec data; int state[2]; };
// The executable calls the out-of-line vector methods for the later lists.
struct SpriteListExternal {
  struct Items {
    int allocator;
    Obj **first, **last, **capacity;
    void reserve(unsigned);                         // 0091e480
    void push_back(Obj* const&);                    // 0091e720
  } data;
  int state[2];
};
struct HUDBuy : HUDElement {
  char pad0b0[0x3];
  bool f0b3;
  int f0b4;
  int f0b8;
  EventId f0bc;
  EventId openSound;
  EventId closeSound;
  EventId f0c8;
  EventId f0cc;
  EventId f0d0;
  EventId f0d4;
  EventId f0d8;
  char pad0dc[0x120];
  int normalColor;
  int highlightColor;
  int disabledColor;
  int ownedHighlightColor;
  int ownedColor;
  int f210;
  Vec2 f214;
  SpriteList v21c;
  Vec2 f234;
  int f23c;
  int f240;
  Vec2 f244;
  int f24c;
  int f250;
  SpriteList v254;
  Vec2 f26c;
  int f274;
  int f278;
  int f27c;
  Vec2 f280;
  int f288;
  int f28c;
  SpriteList v290;
  Vec2 f2a8;
  Vec2 f2b0;
  Vec2 f2b8;
  int f2c0;
  int f2c4;
  Vec2 f2c8;
  int f2d0;
  int f2d4;
  Vec2 f2d8;
  int f2e0;
  int f2e4;
  SpriteList v2e8;
  Vec2 f300;
  int f308;
  int f30c;
  Vec2 f310;
  int f318;
  int f31c;
  Vec2 f320;
  int f328;
  int f32c;
  Vec2 f330;
  int f338;
  int f33c;
  Vec2 f340;
  int f348;
  int f34c;
  Vec2 f350;
  int f358;
  int f35c;
  Vec2 f360;
  Vec2 f368;
  Vec2 f370;
  Vec2 f378;
  Vec2 f380;
  Vec2 f388;
  int f390;
  int f394;
  int f398;
  int f39c;
  int f3a0;
  int f3a4;
  int f3a8;
  int f3ac;
  int f3b0;
  Vec2 f3b4;
  int f3bc;
  int f3c0;
  Vec2 f3c4;
  int f3cc;
  int f3d0;
  Vec2 f3d4;
  int f3dc;
  int f3e0;
  Vec2 f3e4;
  int f3ec;
  int f3f0;
  Vec2 f3f4;
  int f3fc;
  int f400;
  int listFont;
  Vec2 f408;
  Vec2 f410;
  Vec2 f418;
  Vec2 f420;
  Vec2 f428;
  Vec2 f430;
  SpriteList v438;
  SpriteList v450;
  SpriteList v468;
  SpriteList v480;
  Vec2 f498;
  Vec2 f4a0;
  Vec2 firstOffset;
  int firstHorizontal;
  int firstVertical;
  SpriteList firstBackground;
  Vec2 firstBalanceOffset;
  int firstBalanceColor;
  int firstBalanceFont;
  Vec2 firstTitleOffset;
  int firstTitleColor;
  int firstTitleFont;
  Vec2 firstPreviousOffset;
  int firstPreviousColor;
  int firstPreviousFont;
  Vec2 firstNextOffset;
  int firstNextColor;
  int firstNextFont;
  Vec2 firstItemOffset;
  int firstItemColor;
  int firstItemFont;
  Vec2 firstSelectionOffset;
  int firstSelectionColor;
  int firstSelectionFont;
  Vec2 f530;
  Vec2 f538;
  Vec2 f540;
  Vec2 f548;
  int firstHeaderFont;
  int firstHeaderColor;
  int f558;
  Vec2 firstHeaderName;
  Vec2 firstHeaderPrice;
  int f56c;
  int f570;
  Vec2 firstListStart;
  Vec2 firstStep;
  Vec2 firstNameOffset;
  Vec2 firstPriceOffset;
  Vec2 firstDetailOffset;
  SpriteListExternal firstDetails;
  int firstDetailColor;
  int firstDetailFont;
  Vec2 firstIconOffset;
  Vec2 f5c4;
  Vec2 f5cc;
  Vec2 f5d4;
  Vec2 f5dc;
  Vec2 f5e4;
  int f5ec;
  Vec2 f5f0;
  Vec2 f5f8;
  Vec2 f600;
  Vec2 f608;
  Vec2 f610;
  Vec2 f618;
  SpriteListExternal firstPrimaryIcons;
  SpriteListExternal firstSecondaryIcons;
  SpriteListExternal firstInactive;
  SpriteListExternal firstActive;
  SpriteListExternal firstPurchased;
  SpriteListExternal firstSelectedPurchased;
  Vec2 firstHitOffset;
  Vec2 firstHitExtent;
  Vec2 secondOffset;
  int secondHorizontal;
  int secondVertical;
  SpriteListExternal secondBackground;
  Vec2 secondBalanceOffset;
  int secondBalanceColor;
  int secondBalanceFont;
  Vec2 secondTitleOffset;
  int secondTitleColor;
  int secondTitleFont;
  Vec2 secondPreviousOffset;
  int secondPreviousColor;
  int secondPreviousFont;
  Vec2 secondNextOffset;
  int secondNextColor;
  int secondNextFont;
  Vec2 secondItemOffset;
  int secondItemColor;
  int secondItemFont;
  Vec2 secondSelectionOffset;
  int secondSelectionColor;
  int secondSelectionFont;
  Vec2 f748;
  Vec2 f750;
  Vec2 f758;
  Vec2 f760;
  int secondHeaderFont;
  int secondHeaderColor;
  int f770;
  Vec2 secondHeaderName;
  Vec2 secondHeaderPrice;
  int f784;
  int f788;
  Vec2 secondListStart;
  Vec2 secondStep;
  Vec2 secondNameOffset;
  Vec2 secondPriceOffset;
  Vec2 secondDetailOffset;
  SpriteListExternal secondDetails;
  int secondDetailColor;
  int secondDetailFont;
  Vec2 secondIconOffset;
  Vec2 f7dc;
  Vec2 f7e4;
  Vec2 f7ec;
  Vec2 f7f4;
  Vec2 f7fc;
  int f804;
  Vec2 f808;
  Vec2 f810;
  Vec2 f818;
  Vec2 f820;
  Vec2 f828;
  Vec2 f830;
  SpriteListExternal secondPrimaryIcons;
  SpriteListExternal secondSecondaryIcons;
  SpriteListExternal secondInactive;
  SpriteListExternal secondActive;
  SpriteListExternal secondPurchased;
  SpriteListExternal secondSelectedPurchased;
  Vec2 secondHitOffset;
  Vec2 secondHitExtent;
  Vec2 thirdOffset;
  int thirdHorizontal;
  int thirdVertical;
  SpriteListExternal thirdBackground;
  Vec2 thirdBalanceOffset;
  int thirdBalanceColor;
  int thirdBalanceFont;
  Vec2 thirdTitleOffset;
  int thirdTitleColor;
  int thirdTitleFont;
  Vec2 thirdPreviousOffset;
  int thirdPreviousColor;
  int thirdPreviousFont;
  Vec2 thirdNextOffset;
  int thirdNextColor;
  int thirdNextFont;
  Vec2 thirdItemOffset;
  int thirdItemColor;
  int thirdItemFont;
  Vec2 thirdSelectionOffset;
  int thirdSelectionColor;
  int thirdSelectionFont;
  Vec2 f960;
  Vec2 f968;
  Vec2 f970;
  Vec2 f978;
  int thirdHeaderFont;
  int thirdHeaderColor;
  int f988;
  Vec2 thirdHeaderName;
  Vec2 thirdHeaderPrice;
  int f99c;
  Vec2 thirdListStart;
  Vec2 thirdStep;
  Vec2 thirdNameOffset;
  Vec2 thirdPriceOffset;
  Vec2 thirdDetailOffset;
  SpriteListExternal thirdDetails;
  int thirdDetailColor;
  int thirdDetailFont;
  Vec2 thirdIconOffset;
  Vec2 f9f0;
  Vec2 f9f8;
  Vec2 fa00;
  Vec2 fa08;
  Vec2 fa10;
  int fa18;
  Vec2 fa1c;
  Vec2 fa24;
  Vec2 fa2c;
  Vec2 fa34;
  Vec2 fa3c;
  Vec2 fa44;
  SpriteListExternal thirdEmptyIcons;
  SpriteListExternal thirdFilledIcons;
  SpriteListExternal thirdInactive;
  SpriteListExternal thirdActive;
  SpriteListExternal thirdPurchased;
  SpriteListExternal thirdSelectedPurchased;
  Vec2 thirdHitOffset;
  Vec2 thirdHitExtent;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 00926850
void HUDBuy::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  int n;
  s->Read(&f210, 4);
  s->Read(&normalColor, 4);
  s->Read(&highlightColor, 4);
  s->Read(&disabledColor, 4);
  if ((*id & 0xfff00000) >= 0x600000) {
    s->Read(&ownedHighlightColor, 4);
    s->Read(&ownedColor, 4);
  }
  if ((*id & 0xfff00000) >= 0x800000) {
    s->Read(&f0b3, 1);
  }
  if ((*id & 0xfff00000) >= 0x900000) {
    s->Read(&f0b4, 4);
    s->Read(&f0b8, 4);
  }
  if ((*id & 0xfff00000) >= 0xa00000) {
    ReadEvent(s, &f0bc);
    ReadEvent(s, &openSound);
    ReadEvent(s, &closeSound);
    ReadEvent(s, &f0c8);
    ReadEvent(s, &f0cc);
    ReadEvent(s, &f0d0);
    ReadEvent(s, &f0d4);
    ReadEvent(s, &f0d8);
  }
  s->Read(&f214, 8);
  s->Read(&n, 4);
  v21c.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v21c.data.push_back(o);
  }
  s->Read(&f234, 8);
  s->Read(&f23c, 4);
  s->Read(&f240, 4);
  s->Read(&f244, 8);
  s->Read(&f24c, 4);
  s->Read(&f250, 4);
  s->Read(&f26c, 8);
  s->Read(&f274, 4);
  s->Read(&f278, 4);
  s->Read(&f27c, 4);
  s->Read(&f280, 8);
  s->Read(&f2a8, 8);
  s->Read(&f2b0, 8);
  s->Read(&n, 4);
  v254.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v254.data.push_back(o);
  }
  s->Read(&f288, 4);
  s->Read(&f28c, 4);
  s->Read(&n, 4);
  v290.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v290.data.push_back(o);
  }
  if ((*id & 0xfff00000) >= 0x700000) {
    s->Read(&f2b8, 8);
    s->Read(&f2c0, 4);
    s->Read(&f2c4, 4);
    s->Read(&f2c8, 8);
    s->Read(&f2d0, 4);
    s->Read(&f2d4, 4);
  }
  s->Read(&f2d8, 8);
  s->Read(&f2e0, 4);
  s->Read(&f2e4, 4);
  if ((*id & 0xfff00000) >= 0x400000) {
    s->Read(&f300, 8);
    s->Read(&f308, 4);
    s->Read(&f30c, 4);
    s->Read(&f310, 8);
    s->Read(&f318, 4);
    s->Read(&f31c, 4);
    s->Read(&f320, 8);
    s->Read(&f328, 4);
    s->Read(&f32c, 4);
    s->Read(&f330, 8);
    s->Read(&f338, 4);
    s->Read(&f33c, 4);
    s->Read(&f340, 8);
    s->Read(&f348, 4);
    s->Read(&f34c, 4);
    s->Read(&f350, 8);
    s->Read(&f358, 4);
    s->Read(&f35c, 4);
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&f360, 8);
    s->Read(&f368, 8);
    s->Read(&f370, 8);
    s->Read(&f378, 8);
    s->Read(&f380, 8);
    s->Read(&f388, 8);
  }
  s->Read(&n, 4);
  v2e8.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v2e8.data.push_back(o);
  }
  s->Read(&f390, 4);
  s->Read(&f394, 4);
  s->Read(&f398, 4);
  s->Read(&f39c, 4);
  s->Read(&f3a0, 4);
  s->Read(&f3a4, 4);
  s->Read(&f3a8, 4);
  s->Read(&f3ac, 4);
  s->Read(&f3b0, 4);
  s->Read(&f3b4, 8);
  s->Read(&f3bc, 4);
  s->Read(&f3c0, 4);
  s->Read(&f3c4, 8);
  s->Read(&f3cc, 4);
  s->Read(&f3d0, 4);
  s->Read(&f3d4, 8);
  s->Read(&f3dc, 4);
  s->Read(&f3e0, 4);
  s->Read(&f3e4, 8);
  s->Read(&f3ec, 4);
  s->Read(&f3f0, 4);
  s->Read(&f3f4, 8);
  s->Read(&f3fc, 4);
  s->Read(&f400, 4);
  s->Read(&listFont, 4);
  s->Read(&f408, 8);
  s->Read(&f410, 8);
  s->Read(&f418, 8);
  s->Read(&f420, 8);
  s->Read(&f428, 8);
  s->Read(&f430, 8);
  s->Read(&n, 4);
  v438.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v438.data.push_back(o);
  }
  s->Read(&n, 4);
  v450.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v450.data.push_back(o);
  }
  s->Read(&n, 4);
  v468.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v468.data.push_back(o);
  }
  s->Read(&n, 4);
  v480.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v480.data.push_back(o);
  }
  s->Read(&f498, 8);
  s->Read(&f4a0, 8);
  s->Read(&firstOffset, 8);
  s->Read(&firstHorizontal, 4);
  s->Read(&firstVertical, 4);
  if ((*id & 0xfff00000) >= 0x400000) {
    s->Read(&firstBalanceOffset, 8);
    s->Read(&firstBalanceColor, 4);
    s->Read(&firstBalanceFont, 4);
    s->Read(&firstTitleOffset, 8);
    s->Read(&firstTitleColor, 4);
    s->Read(&firstTitleFont, 4);
    s->Read(&firstPreviousOffset, 8);
    s->Read(&firstPreviousColor, 4);
    s->Read(&firstPreviousFont, 4);
    s->Read(&firstNextOffset, 8);
    s->Read(&firstNextColor, 4);
    s->Read(&firstNextFont, 4);
    s->Read(&firstItemOffset, 8);
    s->Read(&firstItemColor, 4);
    s->Read(&firstItemFont, 4);
    s->Read(&firstSelectionOffset, 8);
    s->Read(&firstSelectionColor, 4);
    s->Read(&firstSelectionFont, 4);
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&f530, 8);
    s->Read(&f538, 8);
    s->Read(&f540, 8);
    s->Read(&f548, 8);
  }
  s->Read(&n, 4);
  firstBackground.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    firstBackground.data.push_back(o);
  }
  s->Read(&firstHeaderFont, 4);
  s->Read(&firstHeaderColor, 4);
  s->Read(&f558, 4);
  s->Read(&firstHeaderName, 8);
  s->Read(&firstHeaderPrice, 8);
  s->Read(&f56c, 4);
  s->Read(&f570, 4);
  s->Read(&firstListStart, 8);
  s->Read(&firstStep, 8);
  s->Read(&firstNameOffset, 8);
  s->Read(&firstPriceOffset, 8);
  s->Read(&firstDetailOffset, 8);
  s->Read(&n, 4);
  firstDetails.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    firstDetails.data.push_back(o);
  }
  s->Read(&firstDetailColor, 4);
  s->Read(&firstDetailFont, 4);
  s->Read(&firstIconOffset, 8);
  s->Read(&f5c4, 8);
  s->Read(&f5cc, 8);
  s->Read(&f5d4, 8);
  s->Read(&f5dc, 8);
  s->Read(&f5e4, 8);
  s->Read(&f5ec, 4);
  s->Read(&f5f0, 8);
  s->Read(&f5f8, 8);
  s->Read(&f600, 8);
  s->Read(&f608, 8);
  s->Read(&f610, 8);
  s->Read(&f618, 8);
  s->Read(&n, 4);
  firstPrimaryIcons.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    firstPrimaryIcons.data.push_back(o);
  }
  s->Read(&n, 4);
  firstSecondaryIcons.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    firstSecondaryIcons.data.push_back(o);
  }
  s->Read(&n, 4);
  firstInactive.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    firstInactive.data.push_back(o);
  }
  s->Read(&n, 4);
  firstActive.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    firstActive.data.push_back(o);
  }
  if ((*id & 0xfff00000) >= 0x600000) {
    s->Read(&n, 4);
    firstPurchased.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      firstPurchased.data.push_back(o);
    }
    s->Read(&n, 4);
    firstSelectedPurchased.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      firstSelectedPurchased.data.push_back(o);
    }
  }
  s->Read(&firstHitOffset, 8);
  s->Read(&firstHitExtent, 8);
  s->Read(&secondOffset, 8);
  s->Read(&secondHorizontal, 4);
  s->Read(&secondVertical, 4);
  if ((*id & 0xfff00000) >= 0x400000) {
    s->Read(&secondBalanceOffset, 8);
    s->Read(&secondBalanceColor, 4);
    s->Read(&secondBalanceFont, 4);
    s->Read(&secondTitleOffset, 8);
    s->Read(&secondTitleColor, 4);
    s->Read(&secondTitleFont, 4);
    s->Read(&secondPreviousOffset, 8);
    s->Read(&secondPreviousColor, 4);
    s->Read(&secondPreviousFont, 4);
    s->Read(&secondNextOffset, 8);
    s->Read(&secondNextColor, 4);
    s->Read(&secondNextFont, 4);
    s->Read(&secondItemOffset, 8);
    s->Read(&secondItemColor, 4);
    s->Read(&secondItemFont, 4);
    s->Read(&secondSelectionOffset, 8);
    s->Read(&secondSelectionColor, 4);
    s->Read(&secondSelectionFont, 4);
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&f748, 8);
    s->Read(&f750, 8);
    s->Read(&f758, 8);
    s->Read(&f760, 8);
  }
  s->Read(&n, 4);
  secondBackground.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    secondBackground.data.push_back(o);
  }
  s->Read(&secondHeaderFont, 4);
  s->Read(&secondHeaderColor, 4);
  s->Read(&f770, 4);
  s->Read(&secondHeaderName, 8);
  s->Read(&secondHeaderPrice, 8);
  s->Read(&f784, 4);
  s->Read(&f788, 4);
  s->Read(&secondListStart, 8);
  s->Read(&secondStep, 8);
  s->Read(&secondNameOffset, 8);
  s->Read(&secondPriceOffset, 8);
  s->Read(&secondDetailOffset, 8);
  s->Read(&n, 4);
  secondDetails.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    secondDetails.data.push_back(o);
  }
  s->Read(&secondDetailColor, 4);
  s->Read(&secondDetailFont, 4);
  s->Read(&secondIconOffset, 8);
  s->Read(&f7dc, 8);
  s->Read(&f7e4, 8);
  s->Read(&f7ec, 8);
  s->Read(&f7f4, 8);
  s->Read(&f7fc, 8);
  s->Read(&f804, 4);
  s->Read(&f808, 8);
  s->Read(&f810, 8);
  s->Read(&f818, 8);
  s->Read(&f820, 8);
  s->Read(&f828, 8);
  s->Read(&f830, 8);
  s->Read(&n, 4);
  secondPrimaryIcons.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    secondPrimaryIcons.data.push_back(o);
  }
  s->Read(&n, 4);
  secondSecondaryIcons.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    secondSecondaryIcons.data.push_back(o);
  }
  s->Read(&n, 4);
  secondInactive.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    secondInactive.data.push_back(o);
  }
  s->Read(&n, 4);
  secondActive.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    secondActive.data.push_back(o);
  }
  if ((*id & 0xfff00000) >= 0x600000) {
    s->Read(&n, 4);
    secondPurchased.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      secondPurchased.data.push_back(o);
    }
    s->Read(&n, 4);
    secondSelectedPurchased.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      secondSelectedPurchased.data.push_back(o);
    }
  }
  s->Read(&secondHitOffset, 8);
  s->Read(&secondHitExtent, 8);
  s->Read(&thirdOffset, 8);
  s->Read(&thirdHorizontal, 4);
  s->Read(&thirdVertical, 4);
  if ((*id & 0xfff00000) >= 0x400000) {
    s->Read(&thirdBalanceOffset, 8);
    s->Read(&thirdBalanceColor, 4);
    s->Read(&thirdBalanceFont, 4);
    s->Read(&thirdTitleOffset, 8);
    s->Read(&thirdTitleColor, 4);
    s->Read(&thirdTitleFont, 4);
    s->Read(&thirdPreviousOffset, 8);
    s->Read(&thirdPreviousColor, 4);
    s->Read(&thirdPreviousFont, 4);
    s->Read(&thirdNextOffset, 8);
    s->Read(&thirdNextColor, 4);
    s->Read(&thirdNextFont, 4);
    s->Read(&thirdItemOffset, 8);
    s->Read(&thirdItemColor, 4);
    s->Read(&thirdItemFont, 4);
    s->Read(&thirdSelectionOffset, 8);
    s->Read(&thirdSelectionColor, 4);
    s->Read(&thirdSelectionFont, 4);
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&f960, 8);
    s->Read(&f968, 8);
    s->Read(&f970, 8);
    s->Read(&f978, 8);
  }
  s->Read(&n, 4);
  thirdBackground.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    thirdBackground.data.push_back(o);
  }
  s->Read(&thirdHeaderFont, 4);
  s->Read(&thirdHeaderColor, 4);
  s->Read(&f988, 4);
  s->Read(&thirdHeaderName, 8);
  s->Read(&thirdHeaderPrice, 8);
  s->Read(&f99c, 4);
  s->Read(&thirdListStart, 8);
  s->Read(&thirdStep, 8);
  s->Read(&thirdNameOffset, 8);
  s->Read(&thirdPriceOffset, 8);
  s->Read(&thirdDetailOffset, 8);
  s->Read(&n, 4);
  thirdDetails.data.reserve(n);
  for (int i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    thirdDetails.data.push_back(o);
  }
  s->Read(&thirdDetailColor, 4);
  s->Read(&thirdDetailFont, 4);
  s->Read(&thirdIconOffset, 8);
  s->Read(&f9f0, 8);
  s->Read(&f9f8, 8);
  s->Read(&fa00, 8);
  s->Read(&fa08, 8);
  s->Read(&fa10, 8);
  s->Read(&fa18, 4);
  s->Read(&fa1c, 8);
  s->Read(&fa24, 8);
  s->Read(&fa2c, 8);
  s->Read(&fa34, 8);
  s->Read(&fa3c, 8);
  s->Read(&fa44, 8);
  {
    // The final six lists share one object pointer throughout the version check.
    Obj* o;
    s->Read(&n, 4);
    thirdEmptyIcons.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      thirdEmptyIcons.data.push_back(o);
    }
    s->Read(&n, 4);
    thirdFilledIcons.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      thirdFilledIcons.data.push_back(o);
    }
    s->Read(&n, 4);
    thirdInactive.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      thirdInactive.data.push_back(o);
    }
    s->Read(&n, 4);
    thirdActive.data.reserve(n);
    for (int i = 0; i < n; ++i) {
      o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      thirdActive.data.push_back(o);
    }
    if ((*id & 0xfff00000) >= 0x600000) {
      s->Read(&n, 4);
      thirdPurchased.data.reserve(n);
      for (int i = 0; i < n; ++i) {
        o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
        thirdPurchased.data.push_back(o);
      }
      s->Read(&n, 4);
      thirdSelectedPurchased.data.reserve(n);
      for (int i = 0; i < n; ++i) {
        o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
        thirdSelectedPurchased.data.push_back(o);
      }
    }
  }
  s->Read(&thirdHitOffset, 8);
  s->Read(&thirdHitExtent, 8);
}
}
