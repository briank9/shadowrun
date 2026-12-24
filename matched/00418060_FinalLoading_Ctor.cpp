// STATUS: MATCH
// DOES: [Menus] Creates the last loading screen before a match with all its fields empty.
// NAME: FinalLoading::FinalLoading
struct Control { int id; Control() : id(0) {} };
struct BaseSettings {
    virtual void refresh();
    Control a, b, c, d, e, f, g, h;
    bool enabled, dirty;
    int data, x, y;
    bool active;
    Control id;
    char pad[16];
    int extra;
    bool locked;
    BaseSettings() : x(4), y(4) {
        enabled = true;
        active = false;
        dirty = false;
        extra = 0;
        locked = false;
    }
};
struct FinalLoading : BaseSettings {
    virtual void refresh();
    Control i, j, k, l, m, n, o, p;
    char pad2[0x44];
    Control q, r, s;
    FinalLoading();
};

// FUNCTION: 00418060
FinalLoading::FinalLoading() {
    enabled = false;
}
