// STATUS: MATCH
// DOES: [Physics] Stores the address of +0x10 in the object at +0x04, clears +0x08, sets +0x0c to 80000001, sets +0x00 to 512 and returns the object.
// NAME: Havok_Obj_Init_00ad0f40
// FUNCTION: 00ad0f40
struct Arr {
    int f0;
    void* data;
    int size;
    int cap;
    char buf_10[16];
    Arr* Init();
};
Arr* Arr::Init() {
    data = buf_10;
    size = 0;
    cap = 0x80000001;
    f0 = 0x200;
    return this;
}
