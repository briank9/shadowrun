// STATUS: 56.7% structure/regs/frame right; differs: bool test is `mov al,[x]; cmp al,1` (only LTCG-inlined bool getter gives it), and original keeps str.s in esi across the hash calls (reuses it in the WS dtor on the no-loop path, `add esi,-4`) where ours reloads + lea
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS() { char* p = s; if (p) { p -= 4; if (InterlockedDecrement((long*)p) == 0) Free(p); } }
};

unsigned __cdecl Hash_Bytes(const char* s, unsigned n);     // 0x487ab0

void __cdecl String_Format(WS* out, const char* fmt, ...);   // 0x4123b0
struct Range { int a; int* begin; int* end; };
struct Entry { Range GetRange(); };   // 0x85ed80

struct Sig {
  Entry** data;
  int count;
  char pad_8[0xc];
  int f14;
  char pad_18[0x5c - 0x18];
  int f5c;
  int f60;
  char pad_64[4];
  bool enabled;
  unsigned Mix(int v, unsigned h);   // 0x85d090
  unsigned HashSignature();
};

// FUNCTION: 00860cb0
unsigned Sig::HashSignature()
{
  if (enabled < 1) return 0;
  int i;
  WS str;
  String_Format(&str, "%d %d %d", f14, f5c, f60);
  char* s = str.s;
  unsigned h = Hash_Bytes(s, strnlen(s, 0x7fffffff));
  for (i = 0; i < count; i++) {
    Range r = data[i]->GetRange();
    int* it = r.begin; int* e = r.end;
    if (it != e) { do { int x = *it; ++it; h = Mix(x, h); } while (it != e); r.begin = it; }
  }
  return h;
}
