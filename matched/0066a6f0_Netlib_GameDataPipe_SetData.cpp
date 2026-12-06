// STATUS: MATCH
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
