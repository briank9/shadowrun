// STATUS: 44.1% 44.1% 0x150-byte by-value arg copy differs
struct Big {
    char data[0x150];
    Big(const Big& o);
};
extern void __cdecl helper_443a60(const Big* a, const Big* b, Big c, int p3, int zero);
// FUNCTION: 00443fa0
void __cdecl FUN_00443fa0(const Big* a, const Big* b, int p3) {
    helper_443a60(a, b, *b, p3, 0);
}
