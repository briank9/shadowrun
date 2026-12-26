// STATUS: MATCH (/O1 /Gy pushes Helper arg before the two stores)
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the first argument at +0x10 of the object, stores the second argument at +0x14 and calls Slider_SetValueClamped (00b90d9d) with the value at +0x18.
// NAME: Xui_Obj_StoreValues_00b90e9b
struct Obj3 {
    char pad_0[0x10];
    int a10;
    int a14;
    int a18;
    void Helper(int v);
    void Set(int x, int y);
};

// FUNCTION: 00b90e9b
void Obj3::Set(int x, int y) {
    int v = a18;
    a10 = x;
    a14 = y;
    Helper(v);
}
