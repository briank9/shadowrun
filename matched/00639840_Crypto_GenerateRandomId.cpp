// STATUS: MATCH
// NAME: Netlib_KeyPart8_MakeRandom
// DOES: [Network] Fills a key part of 8 bytes with a random number and marks it as set.
struct CryptProvider {
    void Gen(int n, unsigned char* buf);
};
extern CryptProvider* g_cryptProvider;

struct RandomId {
    unsigned char flag0;
    unsigned char flag1;
    unsigned char id[8];
    void Generate();
};

// FUNCTION: 00639840
void RandomId::Generate()
{
    this->flag0 = 0;
    g_cryptProvider->Gen(8, this->id);
    this->flag1 = 1;
}
