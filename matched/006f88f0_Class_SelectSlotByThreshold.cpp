// STATUS: MATCH
// DOES: [HUD] Chooses which version of a HUD part fits the screen width and the use of mouse or controller; takes the next one when it is missing.
// NAME: HudRenderer::ChooseVariant
// FILLER: J_(x) = x ? x : x emits no code (argument register); the count is read through volatile so that it is kept in a stack slot
template<class T> inline T Tn(T x){ return x ? x : x; }
typedef unsigned __int64 Handle8;
extern Handle8 g_nullHandle;

struct SlotArray {
  Handle8* data; int count;
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline int FindFrom(SlotArray* a, int& i, Handle8 n) { int start = i; int c = *(volatile int*)&a->count; do { if (i < c && a->data[i] != n) break; ++i; if (i == 7) i = 0; } while (i != start);   return i; }
struct SlotObj { bool Check(); };          // 0x7982c0
struct SlotTable { SlotObj* Resolve(); };   // 0x6f8020
struct SlotOwner { char pad_0[0x2e0]; SlotTable table; };

struct SlotPicker {
  char pad_0[0x1c];
  float dist;
  int state;
  bool flag;
  int SelectSlotByThreshold(SlotArray* arr, SlotOwner* owner);
};

// FUNCTION: 006f88f0
int SlotPicker::SelectSlotByThreshold(SlotArray* arr, SlotOwner* owner)
{
  int st = state;
  if (st != 7) return st;
  SlotObj* o = owner->table.Resolve();
  flag = false;
  int i;
  if (o != 0 && o->Check()) { if (dist <= 650.0f) { i = 6; flag = true; } else i = 4; } else { if (dist <= 650.0f) { i = 5; flag = true; } else i = 0; }
  return FindFrom(J_(arr), i, g_nullHandle); // FILLER: see the header
}
