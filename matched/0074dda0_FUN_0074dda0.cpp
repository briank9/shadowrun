// STATUS: MATCH
// DOES: [Containers] Moves the top of a heap of 16-byte entries to another place and puts a new entry into the heap.
// FLAGS: /O2 /Gy /arch:SSE2
struct Elem16 {
    double a, b;
};
extern void __cdecl Helper_74dc90(Elem16* first, int zero, int count, Elem16 val, int extra);

// FUNCTION: 0074dda0
void FUN_0074dda0(Elem16* first, Elem16* last, Elem16* out, Elem16 val, int extra) {
    *out = *first;
    Helper_74dc90(first, 0, (int)(last - first), val, extra);
}
