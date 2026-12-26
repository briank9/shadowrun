// STATUS: MATCH (batch unlisted_4176: Havok sort-two-ints; reload of b in the swap is volatile)
// DOES: [Physics] If the value at +0x10 of the object is greater than the value at +0x14, stores the value at +0x14 at +0x10 and stores the old value at +0x10 at +0x14.
struct X { char pad_0[0x10]; int a; int b; void Sort(); };

// FUNCTION: 00b28df0
void X::Sort() { int t = a; if (t > b) { a = *(volatile int*)&b; b = t; } }
