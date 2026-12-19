// STATUS: MATCH
namespace Havok {
struct Obj_00ac2500 {
    char pad_0[0x70];
    unsigned short f70;
    char pad_72[6];
    int f78;
    int hk_00ac2500();
};
}

// FUNCTION: 00ac2500
int Havok::Obj_00ac2500::hk_00ac2500()
{
    return f70 + f78;
}
