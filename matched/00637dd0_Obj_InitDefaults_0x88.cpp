// STATUS: MATCH
// DOES: [Network] Sets the answer of the object back: the flag at offset 0x88 is set, the address at offset 0x48 becomes unset with the port kind 4.
struct InitDefaultsObj {
    char pad_0[4];
    char f4;
    char pad_1[0x48 - 5];
    char f48;
    char pad_2[0x88 - 0x49];
    char f88;
    char pad_3[0xb0 - 0x89];
    int fb0;
    int fb4;
    void Obj_InitDefaults_0x88();
};
// FUNCTION: 00637dd0
void InitDefaultsObj::Obj_InitDefaults_0x88() {
    f88 = 1;
    f48 = 0;
    fb0 = 4;
    fb4 = 0x80000000;
    f4 = 0;
}
