// STATUS: MATCH
// NAME: Netlib_KeyPart16_MakeRandom
// DOES: [Network] Fills a key part of 16 bytes with random bytes and marks it as set.
struct CryptProvider {
    void Gen(int n, unsigned char* buf);
};
extern CryptProvider* g_cryptProvider;

struct RandomBlock16 {
    unsigned char flag0;
    unsigned char flag1;
    unsigned char bytes[16];
    void Fill();
};

// FUNCTION: 00639860
void RandomBlock16::Fill()
{
    this->flag0 = 0;
    g_cryptProvider->Gen(0x10, this->bytes);
    this->flag1 = 1;
}
