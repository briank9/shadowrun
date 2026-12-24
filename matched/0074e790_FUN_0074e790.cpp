// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
struct E { int a, b, c, d; };
void __cdecl AdjustHeap(E* first, int hole, int bottom, E val, int pred);
// DOES: [Sort] pop_heap for 16 byte elements with a compare argument: moves the first element to the end and sifts the old last one down.
// FUNCTION: 0074e790
void __cdecl FUN_0074e790(E* first, E* last, int pred) {
    E val = last[-1]; --last; *last = *first; AdjustHeap(first, 0, (int)(last - first), val, pred);
}
