// STATUS: MATCH (100.0%) p ? (unsigned)(p + 4) : 0 under /O1 /Gy
// FUNCTION: 00b7663b
// FLAGS: /O1 /Gy
unsigned __fastcall TailCall_00b73dcf(unsigned p);
unsigned __fastcall FUN_00b7663b(char* p) {
    return TailCall_00b73dcf(p ? (unsigned)(p + 4) : 0);
}
