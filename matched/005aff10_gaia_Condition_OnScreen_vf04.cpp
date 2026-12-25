// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0% not tried yet)
// NAME: gaia::Condition_OnScreen::Reset
// DOES: [Scripts] Sets the result back to its start value and empties the list; virtual function 4 of gaia::Condition_OnScreen.
struct Condition_OnScreen {
    char pad_0[0x20];
    char f20;
    char f21;
    void Helper(void);
    void vf04(void);
};
// FUNCTION: 0x005aff10
void Condition_OnScreen::vf04(void) {
    f21 = f20;
    Helper();
}
