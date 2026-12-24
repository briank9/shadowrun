// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct T { char c[0x44]; };
T* __cdecl Alloc(unsigned n, const void* hint);
__declspec(noreturn) void __cdecl Xlen();
struct Vec { int pad; T* first; T* last; T* end; bool Buy(unsigned n); };
// DOES: [Memory] Buys storage for n elements of 0x44 bytes; false when n is zero.
// FUNCTION: 00914ac0
bool Vec::Buy(unsigned n) {
    first = 0; last = 0; end = 0;
    if (n == 0) return false;
    if (n > 0x3c3c3c3) Xlen();
    first = Alloc(n, 0); last = first; end = first + n;
    return true;
}
