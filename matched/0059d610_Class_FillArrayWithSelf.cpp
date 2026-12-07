// STATUS: MATCH
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* Class_SetHandle(int v);
};
struct Class_FillArr {
    char pad_0[0x34];
    int slots[0x14];
    void FillArrayWithSelf();
};
// FUNCTION: 0x0059d610
void Class_FillArr::FillArrayWithSelf() {
    Class_SetHandle_Obj t;
    for (int i = 0; i < 0x14; i++) {
        t.Class_SetHandle(0xff);
        slots[i] = t.value;
    }
}
