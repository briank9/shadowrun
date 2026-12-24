// STATUS: MATCH
// DOES: [Menus] Shows the preferences of the profile in the screen as soon as the player is known.
// NAME: CPublicMatch_Preferences::Update
struct State { int pad[8]; unsigned index; };
extern State* state;
extern void setup(void*);
struct Preferences {
    char pad[0x26];
    bool active;
    char pad2[0x2D];
    char first[0x198];
    int second;
    unsigned index;
    int reserved;
    char third[0x54];
    unsigned saved;
    char pad3[0x30];
    bool ready;
    void refresh();
    void vf12();
};

// FUNCTION: 0043c800
void Preferences::vf12() {
    if (!ready) {
        setup(first);
        unsigned i = state->index;
        if (i < 4) {
            saved = i;
            index = i;
            setup(&second);
            setup(third);
            refresh();
            active = true;
            ready = true;
        }
    }
}
