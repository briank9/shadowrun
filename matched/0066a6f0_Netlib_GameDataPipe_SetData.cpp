// STATUS: MATCH
// DOES: [Network] Stores the given values at offsets 4 and 0xc of the object and sets the byte at offset 8 of the object to 1; virtual function 7 of Netlib::GameDataPipe.
namespace Netlib {
struct GameDataPipe {
    char pad_0[4];
    unsigned int f4;
    bool b8;
    char pad_9[3];
    unsigned int fc;
    void SetData(unsigned int a, unsigned int b);
};
}
// FUNCTION: 0066a6f0
void Netlib::GameDataPipe::SetData(unsigned int a, unsigned int b)
{
    f4 = b;
    fc = a;
    b8 = true;
}
