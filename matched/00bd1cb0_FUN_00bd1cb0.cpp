// STATUS: MATCH
// FUNCTION: 00bd1cb0
struct Rec { char pad_0[0x10]; int code; };
void __stdcall Helper(void* a, void* b);
void F(void* a, Rec* b) {
    Helper(a, b);
    if (b->code == 0x14) b->code = 0x16;
}
