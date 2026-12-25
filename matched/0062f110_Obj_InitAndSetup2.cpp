// STATUS: MATCH
// NAME: Netlib::Bitstream::PeekBits2
// DOES: [Network] Reads a number of 2 bits from a message without moving on in it.
struct ObjInit {
    void Init(unsigned* p, int k);
    void Setup(int k);
    void InitAndSetup2(unsigned* p);
};
// FUNCTION: 0062f110
void ObjInit::InitAndSetup2(unsigned* p)
{
    *p = 0;
    Init(p, 2);
    Setup(2);
}
