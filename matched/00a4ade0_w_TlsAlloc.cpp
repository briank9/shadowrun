// STATUS: MATCH
// FUNCTION: 00a4ade0
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();

struct TlsSlot {
    unsigned long index;
    unsigned long* w_TlsAlloc();
};

unsigned long* TlsSlot::w_TlsAlloc()
{
    index = TlsAlloc();
    return &index;
}
