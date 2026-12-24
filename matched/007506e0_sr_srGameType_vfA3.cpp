// STATUS: MATCH
// DOES: [HUD] Shows the statistics screen to all local players, closing open pause menus first, or hides it again.
// NAME: sr::srGameType::ShowStatsScreen
void ResetSlot(int);
void SetEnabled(bool);
void SetMode(int);
namespace sr {
struct srGameType {
    char pad[0x38c];
    bool active;
    bool enabled;
    void vfA3(bool);
};

// FUNCTION: 007506e0
void srGameType::vfA3(bool value) {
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
