// STATUS: 46.7% loop/regalloc: original keeps Comperand in eax and param in ebp (O1 frame), no clean match found
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long exch, long comp);

struct Cell {
    unsigned value_0;
    // FUNCTION: 004bcba0
    unsigned w_InterlockedCompareExchange(int param_1);
};

// FUNCTION: 004bcba0
unsigned Cell::w_InterlockedCompareExchange(int param_1)
{
    unsigned Comperand = value_0;
    unsigned Exchange;
    bool bVar2;
    do {
        Exchange = (Comperand - param_1 ^ Comperand) & 0xffff ^ Comperand;
        unsigned uVar1 = (unsigned)InterlockedCompareExchange((long*)&value_0, Exchange, Comperand);
        bVar2 = uVar1 != Comperand;
        Comperand = uVar1;
    } while (bVar2);
    return Exchange & 0xffff;
}
