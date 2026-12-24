// STATUS: 75.3% (left: the constants 1 and 0xff are in each other's registers, ebx and edi)
// NOTE: Tn(x) = x ? x : x is a no-code knob: with KEEP_USE(x) it keeps ebx saved over the whole function.
// FLAGS: /O1 /Gy
// FUNCTION: 00ba2151
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class X> __forceinline X Tn(X x) { return x ? x : x; }
struct FadeParam { char pad_0[8]; int flag; int pad_c; int* cond; };
int* __stdcall Table_GetEntryOrDefault(int id);
void __stdcall Xui_ReplaceCachedString(int h);
void __stdcall Timer_GetTickLocked(int h, int a, int b);
void __stdcall Xui_ReadValueOrZero2(int h, int id);

struct FadeObj {
  int h;
  int pad_4;
  int enabled;
  int f_c;
  int f_10;
  int Timer_StartTimedFade(FadeParam* p);
};

int FadeObj::Timer_StartTimedFade(FadeParam* p) {
  int id; p->flag = 1;
  if (enabled != 0) { id = 0xff; KEEP_USE(this) if (*Table_GetEntryOrDefault(id) == 0 && *p->cond == 1) { f_c = 1; Xui_ReplaceCachedString(h); f_10 = 0; Timer_GetTickLocked(h, 1, 500); Xui_ReadValueOrZero2(h, id); } }
  return Tn(id) & 0;
}
