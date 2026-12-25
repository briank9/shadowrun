// STATUS: MATCH
// DOES: [Network] Writes the 5-bit number at offset 0x44 into a message or reads it from one, depending on the mode.
// FLAGS: /O2 /Gy
void __stdcall Tail6_C(void* p);
void __stdcall Tail6_D(void* p);
struct Hold7 { char pad_0[4]; int st; void Dispatch2(int unused, void* p); };

// FUNCTION: 00640200
void Hold7::Dispatch2(int unused, void* p)
{
    if (st == 2) {
        Tail6_C(p ? (char*)p + 0x44 : 0);
        return;
    }
    Tail6_D(p ? (char*)p + 0x44 : 0);
}
