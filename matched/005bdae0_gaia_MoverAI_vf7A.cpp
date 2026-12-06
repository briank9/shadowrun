// STATUS: 0% not tried yet
struct MoverAI_Target {
    void Target(void);
};
struct MoverAI {
    char pad_0[0x1d8];
    MoverAI_Target* p1d8;
    void vf7A(void);
};
// FUNCTION: 0x005bdae0
void MoverAI::vf7A(void) {
    p1d8->Target();
}
