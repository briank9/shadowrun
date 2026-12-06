// STATUS: MATCH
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
