// STATUS: 18.7% STL pop_heap layout differs
// FLAGS: /O2 /Gy /arch:SSE2
struct Elem16 {
    double a, b;
};
extern void __cdecl Helper_74dc90(Elem16* first, int zero, int count, Elem16 val, int pred);

// FUNCTION: 0074f010
void FUN_0074f010(Elem16* first, Elem16* last, int pred) {
    if (last - first > 1) {
        Elem16 val = last[-1];
        last[-1] = *first;
        Helper_74dc90(first, 0, (int)((last - 1) - first), val, pred);
    }
}
