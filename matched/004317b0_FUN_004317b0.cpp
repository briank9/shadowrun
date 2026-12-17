// STATUS: 80.6% stdcall wrapper: original loads a1 into eax after the pb store; ours takes pb in ecx, a1 in edx (register roles)
int __stdcall Target_431750(int a, int c, int* p);

// FUNCTION: 004317b0
int __stdcall Fn_004317b0(int a1, int a2)
{
  int v = a2;
  int* pb = &a2;
  *(volatile int*)pb = v;
  int ra = *(volatile int*)&a1;
  return Target_431750(ra, 0xf0f870, pb);
}
