// STATUS: MATCH (100.0%) p ? (unsigned)(p + 4) : 0 under /O1 /Gy
// FUNCTION: 00b7663b
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Holder_ReleaseTwoFields (00b73dcf) on the part at +0x04 of the object and returns its result.
// NAME: Xui_Call_Holder_ReleaseTwoFields
unsigned __fastcall TailCall_00b73dcf(unsigned p);
unsigned __fastcall FUN_00b7663b(char* p) {
    return TailCall_00b73dcf(p ? (unsigned)(p + 4) : 0);
}
