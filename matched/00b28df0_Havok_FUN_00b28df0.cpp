// STATUS: MATCH (batch unlisted_4176: Havok sort-two-ints; reload of b in the swap is volatile)
struct X { char pad_0[0x10]; int a; int b; void Sort(); };

// FUNCTION: 00b28df0
void X::Sort() { int t = a; if (t > b) { a = *(volatile int*)&b; b = t; } }
