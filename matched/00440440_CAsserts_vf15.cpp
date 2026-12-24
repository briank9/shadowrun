// STATUS: MATCH
// DOES: [Menus] Shows the alert with a given number and chooses its default button.
// NAME: CAsserts::ShowAlert
struct Track {
    int type;
    char pad[16];
};
extern Track g_tracks[];
struct CAsserts {
    char pad[0x48];
    int current, previous, reserved;
    unsigned index;
    char pad2[0x18];
    int first, second, third;
    char pad3[12];
    bool active;
    void Setup(unsigned, int);
    void vf15(unsigned);
};

// FUNCTION: 00440440
void CAsserts::vf15(unsigned id) {
    index = id;
    active = false;
    Setup(id, 1);
    switch (g_tracks[index].type) {
    case 2:
        current = previous = second;
        break;
    case 3:
    case 4:
        current = previous = first;
        break;
    case 5:
        current = previous = third;
        break;
    }
}
