// STATUS: 0% not tried yet
struct Obj_b0 {
    char pad_0[0xb0];
    int fb0;
    void SetStateB0Three(void);
    void Obj_ClearField0xB0(void);
};
// FUNCTION: 0x005d4110
void Obj_b0::Obj_ClearField0xB0(void) {
    fb0 = 0;
}
