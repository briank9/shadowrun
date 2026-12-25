// STATUS: MATCH
// NAME: Netlib::Overlapped::Begin
// DOES: [Network] Prepares the record of a Windows request for a new use and returns its OVERLAPPED part: clears it and resets its event.
extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* h);
struct WEv {
    unsigned char flag;   // +0x00
    char pad0[3];
    char z[0x1c];         // +0x04 .. +0x20 zeroed
    void* h;              // +0x20
    void* Reset();
};
// FUNCTION: 00668ef0
void* WEv::Reset() {
    memset(z, 0, 0x1c);
    void* hh = h;
    flag = 1;
    ResetEvent(hh);
    *(void**)((char*)this + 0x10) = h;
    return z;
}
