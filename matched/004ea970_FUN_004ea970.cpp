// FLAGS: /O2 /Gy
struct S {
    unsigned v;
    unsigned FUN_004ea970() const;
};
// FUNCTION: 004ea970
unsigned S::FUN_004ea970() const
{
    return (v & 0x55555555u) | (~v & 0xaaaaaaaau);
}
