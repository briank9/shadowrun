// STATUS: MATCH
namespace Adept {
struct GameType {
    virtual void vf14();
    char pad_04[0x54];
    unsigned char b58;
};
}
struct Updater { void Update(); };
namespace sr {
struct srGameType : Adept::GameType {
    virtual void vf14();
    char pad_5c[0x378 - 0x5c];
    void* obj378;
};
}

// FUNCTION: 00752030
void sr::srGameType::vf14() {
    Adept::GameType::vf14();
    if (b58 == 0 || obj378 == 0) return;
    ((Updater*)obj378)->Update();
}
