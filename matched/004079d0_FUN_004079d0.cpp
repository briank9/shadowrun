// STATUS: MATCH
struct Acc_004079d0 {
    char pad[0x10];
    unsigned f10;
    unsigned f14;
    Acc_004079d0* Add(unsigned d) { f10 += d; if (f10 > f14) f14 = f10; return this; }
};
// FUNCTION: 004079d0
Acc_004079d0* FUN_004079d0(Acc_004079d0* p, unsigned d) { return p->Add(d); }
