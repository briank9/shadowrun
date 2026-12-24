// STATUS: MATCH
// DOES: [Network] Ends the bandwidth control of a connection and goes back to full-size packets.
// NAME: Netlib::Conduit::StopBandwidthControl
int FUN_006632f0();
int Const_Return0x2C();

namespace Netlib {
struct Conduit {
    char pad[0x1e0];
    int f1e0;
    char pad_1e4[0x51c - 0x1e4];
    bool b51c;
    int f520, f524, payloadBytes, bufferBits, bufferBytes;
    void Init_BufferSizes();
};

// FUNCTION: 0066bf70
void Conduit::Init_BufferSizes()
{
    f1e0 = 0;
    bufferBytes = FUN_006632f0();
    bufferBits = bufferBytes * 8;
    payloadBytes = bufferBytes - Const_Return0x2C();
    f524 <<= 3;
    b51c = false;
}
}
