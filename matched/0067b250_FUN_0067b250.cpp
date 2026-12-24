// STATUS: MATCH
// DOES: [Network] Creates a network message that carries a message of the game, ready for sending.
// NAME: PCNetwork::WrapperMessage::WrapperMessage_Send
extern "C" char VT_f3a610[], VT_f0f4e4[], VT_f1c910[];
extern int g_193e098;
struct C97 { C97* Ctor(); };
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 0067b250
C97* C97::Ctor() {
    char* p = (char*)this;
    int g = g_193e098;
    *(int*)(p + 4) = g;
    *(int*)(p + 8) = 0;
    *(int*)(p + 0xc) = 0;
    *(void* volatile*)p = VT_f3a610;
    *(unsigned char*)(p + 0x14) = 0;
    *(void* volatile*)(p + 0x10) = VT_f0f4e4;
    *(int*)(p + 0x54) = 4;
    *(int*)(p + 0x58) = 0;
    _ReadWriteBarrier();
    unsigned h = 0x80000000u;
    *(unsigned*)(p + 0x5c) = h;
    *(unsigned*)(p + 0x60) = h;
    *(unsigned*)(p + 0xac) = h;
    *(unsigned char*)(p + 0x6c) = 0;
    *(void* volatile*)(p + 0x68) = VT_f1c910;
    *(int*)(p + 0xb0) = 0;
    *(int*)(p + 0xb4) = 0;
    *(int*)(p + 0xb8) = 0;
    *(unsigned char*)(p + 0xbc) = 0;
    return this;
}
