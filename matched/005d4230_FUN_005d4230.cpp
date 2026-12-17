// STATUS: 12.2% zero path returns a folded true (original keeps xor/test/sete on eax, nonzero block placed after the ret)
// Thiscall bool test: n = first; if it is nonzero, n = (end - first) / 36 (signed division through the 0x38e38e39
// magic multiply); returns n == 0 (xor/test/sete form).
struct Ring4230 {
    int pad_0;
    int first;     // +4
    int end;       // +8
    bool Empty();
};
// FUNCTION: 005d4230 ?Empty@Ring4230@@QAE_NXZ
bool Ring4230::Empty()
{
    int n = first;
    if (n == 0) return true;
    n = (end - first) / 36;
    return n == 0;
}
