// STATUS: MATCH (return Pair(g_a, g_b) by value)
// FLAGS: /O2 /Gy
extern int g_a, g_b;
struct Pair { int a, b; Pair(int x, int y) : a(x), b(y) {} };
// FUNCTION: 008877c0
Pair __cdecl Fn() {
    return Pair(g_a, g_b);
}
