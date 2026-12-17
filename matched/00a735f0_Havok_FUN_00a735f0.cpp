// STATUS: 87.5% compare-and-store bool; orig reloads out ptr late into eax, ours into ecx; type/order variants no change
// FUNCTION: 00a735f0
void __stdcall Havok_FUN_00a735f0(bool* out, unsigned int* a, unsigned int* b) {
    *out = *a < *b;
}
