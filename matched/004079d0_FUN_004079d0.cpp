// STATUS: MATCH
// DOES: [Memory] Adds an amount to the counter at offset 0x10 and keeps its highest value at offset 0x14.
struct Acc_004079d0 {
    char pad[0x10];
    unsigned f10;
    unsigned f14;
    Acc_004079d0* Add(unsigned d) { f10 += d; if (f10 > f14) f14 = f10; return this; }
};
// FUNCTION: 004079d0
Acc_004079d0* FUN_004079d0(Acc_004079d0* p, unsigned d) { return p->Add(d); }
