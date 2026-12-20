// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
struct Elem16 { __int64 a, b; };
extern void __cdecl AdjustHeap(Elem16* first, int hole, int bottom, Elem16 val);
// FUNCTION: 008a1c80
void __cdecl FUN_008a1c80(Elem16* first, Elem16* last) {
    Elem16 val = last[-1];
    last -= 1;
    *last = *first;
    AdjustHeap(first, 0, (int)(last - first), val);
}
