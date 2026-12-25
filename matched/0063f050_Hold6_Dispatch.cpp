// STATUS: MATCH
// DOES: [Network] Writes the 64-bit number at offset 0x48 into a message or reads it from one, depending on the mode.
// FLAGS: /O2 /Gy
void __stdcall Tail6_A(void* p);
void __stdcall Tail6_B(void* p);
struct Hold6 { char pad_0[4]; int st; void Dispatch(void* p); };

// FUNCTION: 0063f050
void Hold6::Dispatch(void* p)
{
    if (st == 2)
        Tail6_A(p ? (char*)p + 0x48 : 0);
    else
        Tail6_B(p ? (char*)p + 0x48 : 0);
}
