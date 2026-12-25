// STATUS: MATCH
// DOES: [Game modes] Sets the bytes at offsets 0x59, 0x5c and 0x5a of the object to zero; virtual function 70 of Adept::GameType.
namespace Adept {
struct GameType {
    char pad_0[0x59 - 4];
    unsigned char byte_59;
    unsigned char byte_5a;
    char pad_5b;
    unsigned char byte_5c;
    virtual void vf46();
};
}
// FUNCTION: 004e5480
void Adept::GameType::vf46() {
    byte_59 = 0;
    byte_5c = 0;
    byte_5a = 0;
}
