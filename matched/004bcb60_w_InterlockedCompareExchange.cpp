// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dest, long exch, long comp);

struct WordCell {
    unsigned int value;
    unsigned int AddMask(int param_1);
};

// FUNCTION: 004bcb60
unsigned int WordCell::AddMask(int param_1) {
    unsigned int comp = value;
    unsigned int exch;
    unsigned int old;
    do {
        exch = ((((comp + param_1) ^ comp) & 0xffff) ^ comp);
        old = comp;
        comp = (unsigned int)InterlockedCompareExchange((long volatile*)this, exch, comp);
    } while (comp != old);
    return exch & 0xffff;
}
