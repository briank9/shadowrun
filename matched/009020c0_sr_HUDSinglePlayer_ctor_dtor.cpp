// STATUS: MATCH
// DOES: [HUD] Constructor of the single player hint line: no text.
struct Vec {
    int alloc;
    void* first;
    void* last;
    void* end;
    Vec() { Buy(0); }
    static void Xlen();
    bool Buy(unsigned n) {
        first = 0; last = 0; end = 0;
        if (n == 0) return false;
        Xlen();
        return true;
    }
    ~Vec();                 // 0x8ffc40
};

namespace sr {
struct HUDElement {
    HUDElement(int a);      // 0x79e590
    virtual ~HUDElement();  // 0x79e680
    char pad_4[0xb0 - 4];
};
struct HUDSinglePlayer : HUDElement {
    struct State { int value; State() : value(0) {} } state;
    Vec entries;
    int count;
    HUDSinglePlayer(int);
    virtual ~HUDSinglePlayer();
};

// FUNCTION: 009020c0
HUDSinglePlayer::HUDSinglePlayer(int arg) : HUDElement(arg), count(0)
{
}
}
