// STATUS: MATCH (return Pair(g_a, g_b) by value)
// DOES: [Effects] Copies the global 32-bit value at 0x153b260 to offset 0 of the result object and copies the global 32-bit value at 0x153b264 to offset 4 of the result object and returns it.
// FLAGS: /O2 /Gy
extern int g_a, g_b;
struct Pair { int a, b; Pair(int x, int y) : a(x), b(y) {} };
// FUNCTION: 008877c0
Pair __cdecl Fn() {
    return Pair(g_a, g_b);
}
