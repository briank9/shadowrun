// FUNCTION: 0x008a2080
// NAME: FUN_008a2080
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Elem16 { int a, b, c, d; };
extern void __cdecl AdjustHeap16(Elem16* first, int hole, int bottom, Elem16 val);

void __cdecl FUN_008a2080(Elem16* first, Elem16* last) {
    if (last - first > 1) {
        Elem16 val = last[-1];
        last[-1] = first[0];
        AdjustHeap16(first, 0, (int)(last - 1 - first), val);
    }
}
