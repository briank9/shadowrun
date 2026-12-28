// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Returns a number that is stored in hidden form (every second bit turned over).
// NAME: HiddenInt_Get
struct S {
    unsigned v;
    unsigned FUN_004ea970() const;
};
// FUNCTION: 004ea970
unsigned S::FUN_004ea970() const
{
    return (v & 0x55555555u) | (~v & 0xaaaaaaaau);
}
