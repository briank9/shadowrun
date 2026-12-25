// STATUS: MATCH
// DOES: [Containers] Copies a range of entries: a helper that only passes the range on to the copy function and adds empty tag values.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __cdecl Copy_FlaggedRecords(int a, int b, int c, int d, int e, int f);

// FUNCTION: 005e8f70
void __cdecl Thunk_Copy_FlaggedRecords(int p1, int p2, int p3) {
  volatile char zc = 0;
  Copy_FlaggedRecords(p1, p2, p3, *(volatile int*)&zc, *(volatile int*)&zc, *(volatile int*)&zc);
}
