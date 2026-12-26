// STATUS: 100.0% MATCH (dtor calls member Cleanup() on this instead of Base::~Base() twice)
// FLAGS: /O2 /Gy
// DOES: [Menus] Destroys the screen shown while a public match is searched and forgets the global pointer to it.
// NAME: CPublicMatch_Connecting::~CPublicMatch_Connecting
extern int DAT_011e4614;
struct Derived2 {
    virtual ~Derived2();
    void Cleanup();
};

// FUNCTION: 0040cd90 ??1Derived2@@UAE@XZ
Derived2::~Derived2() {
    Cleanup();
    DAT_011e4614 = 0;
}
