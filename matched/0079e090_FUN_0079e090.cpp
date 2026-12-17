// STATUS: MATCH (automatch: twin of 005d46f0)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __cdecl Copy_FlaggedRecords(int a, int b, int c, int d, int e, int f);

// FUNCTION: 0079e090
void __cdecl FUN_0079e090(int p1, int p2, int p3) {
  volatile char zc = 0;
  Copy_FlaggedRecords(p1, p2, p3, *(volatile int*)&zc, *(volatile int*)&zc, *(volatile int*)&zc);
}
