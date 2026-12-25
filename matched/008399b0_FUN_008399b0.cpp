// STATUS: MATCH
// DOES: [AI] Part of sorting firing places by distance: turns the list into a heap when it has more than one entry.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct E12 { int a; float key; int c; };
void __cdecl SortRange_0839820(E12* first, E12* last, int ideal, int pred);

// FUNCTION: 008399b0
void FUN_008399b0(E12* first, E12* last) {
  if (last - first > 1) SortRange_0839820(first, last, 0, 0);
}
