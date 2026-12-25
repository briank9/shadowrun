// STATUS: MATCH
// NAME: Netlib::Bitstream::PeekBits32
// DOES: [Network] Reads a 64-bit number of 32 bits from a message without moving on in it.
struct ObjInitB {
    void Init(unsigned* p, int k);
    void Setup(int k);
    void InitBitBuffer32(unsigned* p);
};
// FUNCTION: 0062f6b0
void ObjInitB::InitBitBuffer32(unsigned* p)
{
    p[0] = 0;
    p[1] = 0;
    Init(p, 32);
    Setup(32);
}
