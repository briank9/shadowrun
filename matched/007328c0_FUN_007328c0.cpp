// STATUS: MATCH
// DOES: [Rendering] Stores two numbers in the chosen 160-byte entry, divided by the number at offset 0x28 of the same entry.
struct Rec { int pad_0[10]; int div; int pad_1[14]; int o1; int o2; int pad_2[13]; };
struct Tbl { char pad_0[8]; Rec* data; void Set(int idx, int a, int b); };
// FUNCTION: 007328c0
void Tbl::Set(int idx, int a, int b) { Rec& r = data[idx]; r.o1 = a / r.div; r.o2 = b / r.div; }
