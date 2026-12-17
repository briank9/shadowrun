// STATUS: 90.9% call + tail-jmp pair; table size 11 is wrong, real size 10 (byte 11 is the next function push ebp)
void Global_ResetOnce();
void Stub_bb21b4();
// FUNCTION: 00bb31b6
void Thunk_GlobalResetOnce() {
    Global_ResetOnce();
    Stub_bb21b4();
}
