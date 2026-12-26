// STATUS: MATCH
// DOES: [Core] Calls the system or library function TlsAlloc, stores the result of TlsAlloc at +0x00 and returns the object.
// FUNCTION: 00a4a2a0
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
