// STATUS: 23.1% original keeps b in eax and loads *a into edx before the sub (no frame); ours uses sub ecx,[esp+N] memory operand and gives 24 bytes (orig 26)
// FUNCTION: 0066c3a0
void __cdecl FUN_0066c3a0(unsigned __int64* out, const unsigned* a, unsigned b) {
    unsigned r = *a - b;
    *out = r;
}
