// STATUS: MATCH
// DOES: [HUD] Constructor of the pause panel: hidden at first.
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
    char pad_4[8];
    bool enabled;
    char pad_d[0xc4 - 0xd];
};
struct HUDPause : HUDElement {
    Vec entries;
    int count, current;
    HUDPause(int);
    virtual ~HUDPause();
};

// FUNCTION: 0091e360
HUDPause::HUDPause(int arg) : HUDElement(arg), count(0), current(0)
{
    enabled = false;
}
}
