// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Adds a text key with a value of 8 bytes at the end of a list; 0 when memory is short.
// NAME: XuiStringMap8_Append
struct Str {
  wchar_t* p;
  int cap;
  int len;
  Str() : p(0), cap(0), len(0) {}
  ~Str() { Clear(); }
  int Set(const wchar_t* s);
  void Clear();
  void Detach() { p = 0; cap = 0; len = 0; }
};

void* __stdcall Mem_Realloc(void* p, unsigned size);   // 0x427740

struct StrVec {
  Str* items;   // +0
  struct V8 { int a, b; }* vals;    // +4
  int count;    // +8
  int cap;      // +c
  void StoreByIndex(int i, const Str* v, const V8* f);
  int Append(const wchar_t* s, const V8* f);
};

// FUNCTION: 00b84e07
int StrVec::Append(const wchar_t* s, const V8* f) {
  Str tmp;
  if (!tmp.Set(s)) return 0;
  if (count + 1 > cap) {
    Str* ni = (Str*)Mem_Realloc(items, (count + 1) * sizeof(Str));
    if (ni == 0) return 0;
    items = ni;
    V8* nv = (V8*)Mem_Realloc(vals, (count + 1) * sizeof(V8));
    if (nv == 0) return 0;
    vals = nv;
    cap = count + 1;
  }
  StoreByIndex(count, &tmp, f);
  count++;
  tmp.Detach();
  return 1;
}
