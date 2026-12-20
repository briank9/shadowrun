// STATUS: MATCH twin of 004ea970
// FLAGS: /O2 /Gy
struct S {
    unsigned v;
    unsigned FUN_004ea990() const;
};
// FUNCTION: 004ea990
unsigned S::FUN_004ea990() const
{
    return (v & 0x55555555u) | (~v & 0xaaaaaaaau);
}
