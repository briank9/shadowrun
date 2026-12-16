// STATUS: 95.6% start/null-hi in edi/ebp vs eax/ebp+edi; Tn(arr) fixed arr->edx
template<class T> inline T Tn(T x){ return x ? x : x; }
typedef unsigned __int64 Handle8;
extern Handle8 g_nullHandle;

struct SlotArray {
  Handle8* data; int count;
};
__forceinline int FindFrom(SlotArray* a, int i, Handle8 n) {
    int c = a->count;
    int start = i;
    do {
      if (i < c) {
        if (a->data[i] != n) return i;
      }
      ++i;
      if (i == 7) i = 0;
    } while (i != start);
    return i;
}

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
  int start;
  if (o != 0 && o->Check()) {
    if (dist <= 650.0f) { start = 6; flag = true; }
    else start = 4;
  } else {
    if (dist <= 650.0f) { start = 5; flag = true; }
    else start = 0;
  }
  return FindFrom(Tn(arr), start, g_nullHandle);
}
