// STATUS: 39.5% copied from near-twin 008a1c80, which matches
// FLAGS: /O2 /Gy /arch:SSE2
struct Elem16 { __int64 a, b; };
extern void __cdecl AdjustHeap(Elem16* first, int hole, int bottom, Elem16 val);
// FUNCTION: 0074e790
void __cdecl FUN_0074e790(Elem16* first, Elem16* last) {
    Elem16 val = last[-1];
    last -= 1;
    *last = *first;
    AdjustHeap(first, 0, (int)(last - first), val);
}
