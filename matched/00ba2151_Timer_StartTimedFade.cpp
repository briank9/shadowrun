// STATUS: 17.8% stuck: callee-saved regs differ (orig keeps 0xff, 1 and the param in ebx/edi/ebp across calls; ours folds them to immediates)
// Timer_StartTimedFade: sets flag at +8 of the param, starts tick timer and fade when eligible
struct FadeParam { char pad_0[8]; int flag; int pad_c; int* cond; };
int* __stdcall Table_GetEntryOrDefault(int id);
void __stdcall Xui_ReplaceCachedString(int h);
void __stdcall Timer_GetTickLocked(int h, int a, int b);
void __stdcall Xui_ReadValueOrZero2(int h, int id);

struct FadeObj {
  int h;        // +0
  int pad_4;
  int enabled;  // +8
  int f_c;      // +0xc
  int f_10;     // +0x10
  int Timer_StartTimedFade(FadeParam* p);
};

// FUNCTION: 00ba2151
int FadeObj::Timer_StartTimedFade(FadeParam* p) {
  int one = 1;
  p->flag = one;
  if (enabled != 0) {
    int* t = Table_GetEntryOrDefault(0xff);
    if (*t == 0 && *p->cond == 1) {
      f_c = 1;
      Xui_ReplaceCachedString(h);
      f_10 = 0;
      Timer_GetTickLocked(h, 1, 500);
      Xui_ReadValueOrZero2(h, 0xff);
    }
  }
  return 0;
}
