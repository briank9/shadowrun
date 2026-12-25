// STATUS: MATCH
// DOES: [AI] Sorts firing places by distance.
// FLAGS: /O2 /Gy
struct Elem12 {
    int a, b, c;
};
extern "C" void __cdecl Helper_0083a2b0(Elem12* first, Elem12* last, int count);
// FUNCTION: 0083a3e0
extern "C" void __cdecl FUN_0083a3e0(Elem12* first, Elem12* last) {
    Helper_0083a2b0(first, last, (int)(last - first));
}
