// STATUS: 30.8% (thiscall setter; the original pushes Helper arg before the two stores)
// Thiscall: reads +0x18, stores the two args into +0x10 and +0x14, then calls the helper member with the saved +0x18.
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
