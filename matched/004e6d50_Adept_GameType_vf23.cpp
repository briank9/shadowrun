// STATUS: MATCH
// DOES: [Game modes] Returns whether the flag at offset 0x59 is set while the one at offset 0x58 is not; virtual function 35 of Adept::GameType.
namespace Adept {
struct GameType {
    char pad_0[0x54];
    unsigned char byte_58;
    unsigned char byte_59;
    virtual int vf23();
};
}
// FUNCTION: 004e6d50
int Adept::GameType::vf23()
{
    if (byte_58 == 0 && byte_59 != 0) {
        return 1;
    }
    return 0;
}
