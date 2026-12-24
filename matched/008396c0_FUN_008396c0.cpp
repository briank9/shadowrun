// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
struct E { int a, b, c; };
void __cdecl AdjustHeap(E* first, int hole, int bottom, E val);
// DOES: [Sort] Inner part of pop_heap for 12 byte elements: stores the first element at dest and sifts val down from the top.
// FUNCTION: 008396c0
void __cdecl FUN_008396c0(E* first, E* last, E* dest, E val) {
    *dest = *first;
    AdjustHeap(first, 0, (int)(last - first), val);
}
