// STATUS: 0% not tried yet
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
