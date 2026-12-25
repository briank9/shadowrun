// STATUS: MATCH
// DOES: [Containers] Moves the top of a heap of 16-byte entries to another place and puts a new entry into the heap.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Elem {
    double a;
    double b;
};
extern "C" void __cdecl fn_8a1290(Elem*, int, int, Elem);
// FUNCTION: 008a13e0
void __cdecl pop_helper(Elem* first, Elem* last, Elem* out, Elem val) {
    *out = *first;
    fn_8a1290(first, 0, (int)(last - first), val);
}
