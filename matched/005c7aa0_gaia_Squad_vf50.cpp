// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0% not tried yet)
// DOES: [AI] Takes an object out of the list at offset 0x8c; virtual function 80 of gaia::AI and 10 more classes.
struct Squad_Target {
    void Target(void);
};
struct Squad {
    char pad_0[0x8c];
    Squad_Target sub;
    void vf50(void);
};
// FUNCTION: 0x005c7aa0
void Squad::vf50(void) {
    sub.Target();
}
