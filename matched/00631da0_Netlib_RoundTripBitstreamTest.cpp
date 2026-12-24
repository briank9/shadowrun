// STATUS: MATCH
// DOES: [Debug] Tests the packing of network messages: writes random values and reads them back.
// NAME: BitstreamTest_RoundTrip
extern "C" __declspec(dllimport) int __cdecl rand(void);
extern "C" __declspec(dllimport) void __cdecl srand(unsigned int);

struct Bitstream {
    int d[14];
    Bitstream(unsigned a, unsigned b, int c);
    ~Bitstream();
    void BeginWrite(int x);
    void EndWrite();
    void BeginRead();
    void EndRead();
};

void Rand_MutateParams(Bitstream* bs);

// FUNCTION: 00631da0
void Netlib_RoundTripBitstreamTest(unsigned seed)
{
    unsigned n = (unsigned)rand() % 800 + 1;
    Bitstream bs(n, n + 0x10, 0);
    srand(seed);
    bs.BeginWrite(0);
    Rand_MutateParams(&bs);
    bs.EndWrite();
    srand(seed);
    bs.BeginRead();
    Rand_MutateParams(&bs);
    bs.EndRead();
}
