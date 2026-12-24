// STATUS: MATCH
// DOES: [Voice chat] Creates the channel that carries voice data between the players.
// NAME: sr::SrVoiceDataPipe::SrVoiceDataPipe
extern "C" void* __cdecl memset(void*, int, unsigned);

namespace Netlib {
struct VoiceDataPipe {
    VoiceDataPipe();
    virtual void vf00();
    char pad_4[0x20 - 4];
};
}
namespace sr {
struct SrVoiceDataPipe : Netlib::VoiceDataPipe {
    virtual void vf00();
    unsigned field_20;
    struct Mask {
        unsigned value;
        Mask() : value(0x80000000) {}
    } mask;
    char pad_28[8];
    char buffer[0x100];
    char pad_130[8];
    int a, b, c, d, e;
    SrVoiceDataPipe();
};

// FUNCTION: 00760490
SrVoiceDataPipe::SrVoiceDataPipe()
{
    memset(buffer, 0, sizeof(buffer));
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
}
}
