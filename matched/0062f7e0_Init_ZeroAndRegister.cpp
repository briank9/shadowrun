// STATUS: MATCH
// DOES: [Network] Looks at the next 8 bits of a network message: reads them and moves the reading place back again.
struct ObjInitB {
    void Init(unsigned* p, int k);
    void Setup(int k);
    void InitBitBuffer8(unsigned* p);
};
// FUNCTION: 0062f7e0
void ObjInitB::InitBitBuffer8(unsigned* p)
{
    *p = 0;
    Init(p, 8);
    Setup(8);
}
