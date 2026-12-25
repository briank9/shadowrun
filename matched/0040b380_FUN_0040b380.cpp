// STATUS: MATCH twin of 0040cd90
// NAME: CPrivateMatch_Setup_Advanced::~CPrivateMatch_Setup_Advanced
// DOES: [Menus] Destroys the screen of the advanced private match settings: removes its menu object, stops its timer and clears the global pointer.
// FLAGS: /O2 /Gy
extern int DAT_011e3380;
struct Derived2 {
    virtual ~Derived2();
    void Cleanup();
};

// FUNCTION: 0040b380 ??1Derived2@@UAE@XZ
Derived2::~Derived2() {
    Cleanup();
    DAT_011e3380 = 0;
}
