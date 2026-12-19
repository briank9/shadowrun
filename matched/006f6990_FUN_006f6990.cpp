// FUNCTION: 0x006f6990
// NAME: FUN_006f6990
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Elem { unsigned int a; unsigned int b; };
typedef void (__cdecl *AdjustHeapFn)(Elem*, int, int, Elem, int);

void __cdecl FUN_006f6990(Elem* first, Elem* last, int pred) {
    if (last - first > 1) {
        Elem val = last[-1];
        last[-1] = first[0];
        AdjustHeapFn adjust = (AdjustHeapFn)0x006f6550;
        adjust(first, 0, (int)(last - 1 - first), val, pred);
    }
}
