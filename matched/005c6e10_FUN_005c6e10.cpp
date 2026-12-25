// STATUS: MATCH
// DOES: [AI] Returns the pointer at offset 0xf0 for the number 0, and that at offset 0xec for all others.
struct S5c6 { char pad_0[0xec]; int ec; int f0; int Get(int x); };

// FUNCTION: 005c6e10
int S5c6::Get(int x)
{
    switch (x) {
    case 0: return f0;
    case 1: return ec;
    case 2: return ec;
    default: return ec;
    }
}
