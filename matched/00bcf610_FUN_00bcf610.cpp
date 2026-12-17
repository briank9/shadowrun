// STATUS: 55.2% original reloads a2 from the stack per call; ours keeps it in a register for the middle call. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
typedef void (__stdcall *F18)(void*, int, int, void**);
typedef void (__stdcall *F12)(void*, int);
typedef void (__stdcall *F2)(void*);

// FUNCTION: 00bcf610
void __cdecl FUN_00bcf610(void* p, int a2) {
  void** vt = *(void***)p;
  ((F18)vt[18])(p, 0, a2, &p);
  void** vt2 = *(void***)p;
  ((F12)vt2[12])(p, *(volatile int*)&a2);
  void** vt3 = *(void***)p;
  ((F2)vt3[2])(p);
}
