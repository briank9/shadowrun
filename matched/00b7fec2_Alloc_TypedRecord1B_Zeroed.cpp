// STATUS: 0.0 untested draft; the eax input and the two callees (0xb7fb11, 0xb7fb2c) are unknown
// FUNCTION: 00b7fec2
void __stdcall Alloc_TypedRecord1B_Zeroed(int a) {
    extern void Alloc_InitTyped(int t);
    Alloc_InitTyped(0x1b);
}
