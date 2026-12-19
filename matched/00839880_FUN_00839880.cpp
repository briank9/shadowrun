// FUNCTION: 0x00839880
// NAME: FUN_00839880
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Elem12 { int a, b, c; };
extern void __cdecl AdjustHeap12(Elem12* first, int hole, int bottom, Elem12 val);

void __cdecl FUN_00839880(Elem12* first, Elem12* last) {
    Elem12 val = last[-1];
    last[-1] = first[0];
    AdjustHeap12(first, 0, (int)(last - 1 - first), val);
}
