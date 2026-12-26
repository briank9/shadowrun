// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Removes the key and the value (8 bytes) with a given number and makes the lists smaller.
// NAME: XuiStringMap8_RemoveAt
struct Str {
  wchar_t* p;
  int cap;
  int len;
  void Clear();
};

void* __stdcall Mem_Realloc(void* p, unsigned size);   // 0x427740
extern "C" void* __cdecl memmove(void* d, const void* s, unsigned n);

struct V8 { int a, b; };
struct StrVec {
  Str* items;   // +0
  V8* vals;     // +4
  int count;    // +8
  int cap;      // +c
  int RemoveAt(int i);
};

// FUNCTION: 00b836b3
int StrVec::RemoveAt(int i) {
  if (i < 0 || i >= count) return 0;
  items[i].Clear();
  if (i != count - 1) {
    memmove(&items[i], &items[i] + 1, (count - i) * sizeof(Str) - sizeof(Str));
    memmove(&vals[i], &vals[i] + 1, (count - i) * sizeof(V8) - sizeof(V8));
  }
  Str* ni = (Str*)Mem_Realloc(items, (count - 1) * sizeof(Str));
  if (ni != 0 || count == 1) items = ni;
  V8* nv = (V8*)Mem_Realloc(vals, (count - 1) * sizeof(V8));
  if (nv != 0 || count == 1) vals = nv;
  count--;
  cap = count;
  return 1;
}
