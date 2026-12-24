// STATUS: MATCH
// DOES: [HUD] Shows the statistics screen to all local players, closing open pause menus first, or hides it again (second copy with its own switch).
// NAME: sr::srGameType::ShowStatsScreen2
void ResetSlot(int);
void SetEnabled(bool);
void SetMode(int);
namespace sr {
struct srGameType {
    char pad[0x38c];
    bool enabled;
    bool active;
    void vf2C(bool);
};

// FUNCTION: 00750750
void srGameType::vf2C(bool value) {
    if (value) {
        if (!enabled) {
            enabled = true;
            active = false;
            for (int i = 0; i < 4; ++i) ResetSlot(i);
            SetEnabled(true);
            SetMode(0);
        }
    } else if (enabled) {
        enabled = false;
        active = false;
        SetEnabled(false);
    }
}
}
