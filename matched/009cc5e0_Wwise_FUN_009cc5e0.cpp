// STATUS: 90.5% zero-reg xor order: ours xor eax,edx (dest a), original xor edx,eax (dest b)
// FUNCTION: 009cc5e0
struct Wwise_F9cc5e0 {
    char pad_0[0x4];
    unsigned int f_4;
    void Wwise_FUN_009cc5e0(unsigned int x);
};
void Wwise_F9cc5e0::Wwise_FUN_009cc5e0(unsigned int x)
{
    unsigned a = f_4 ^ x; unsigned b = *(volatile unsigned*)&f_4; f_4 = b ^ (a & 0xf);
}
