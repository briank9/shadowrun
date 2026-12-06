// STATUS: MATCH
struct TakeObj {
    char pad_0[0x12c0];
    void* f12c0;
    bool Take_PendingPtr0x12C0(void** out);
};
// FUNCTION: 0068ce60
bool TakeObj::Take_PendingPtr0x12C0(void** out)
{
    *out = f12c0;
    f12c0 = 0;
    return *out != 0;
}
