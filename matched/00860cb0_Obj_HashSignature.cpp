// STATUS: MATCH
// DOES: [Network] Works out the checksum of a world update, so that both sides can compare what they have.
// NAME: sr::NewWorldUpdate::GetChecksum
// NOTE: __declspec(noalias) on String_Format is a no-code knob: str.s may then stay in a register across the calls.
extern "C"  __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WS {
  char* s;
  WS() : s(0) {}
  unsigned Len() const { return strnlen(s, 0x7fffffff); }
  ~WS() { char* p = s; if (p) { p -= 4; if (InterlockedDecrement((long*)p) == 0) Free(p); } }
};

 unsigned __cdecl Hash_Bytes(const char* s, unsigned n);     // 0x487ab0

__declspec(noalias) void __cdecl String_Format(WS* out, const char* fmt, ...);   // 0x4123b0
__forceinline void Fmt(WS& o, int a, int b, int c) { String_Format(&o, "%d %d %d", a, b, c); }
struct Range { int a; int* begin; int* end; };
struct Entry {  Range GetRange(); };   // 0x85ed80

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
  bool IsEnabled() const { return enabled; }
  __forceinline bool IsEnabled2() const { return enabled; }
  unsigned HashSignature();
};

// FUNCTION: 00860cb0
unsigned Sig::HashSignature()
{
  if (IsEnabled() < 1) return 0;

  WS str;
  String_Format(&str, "%d %d %d", f14, f5c, f60);

  char* s = str.s;
  unsigned h = Hash_Bytes(s, strnlen(s, 0x7fffffff));

  for (int i = 0; i < count; i++) {

    Range r = data[i]->GetRange();

    int* it = r.begin; int* e = r.end;
    if (it != e) { do { int x = *it; ++it; h = Mix(x, h); } while (it != e); r.begin = it; }

  }

  return h;
}
