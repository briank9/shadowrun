// STATUS: MATCH
// gaia::Encounter::vf3C
struct Encounter {
    char pad_0[0xac];
    bool field_ac;
    bool field_ad;
    int vf3C();
};
// FUNCTION: 0059c420
int Encounter::vf3C() {
    if (field_ac == false && field_ad == false) return 1;
    return 0;
}
