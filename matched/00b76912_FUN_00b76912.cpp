// STATUS: 44.3% (from twin 00b769bb)
// FLAGS: /O1 /Gy
void __stdcall Unl6894_Notify2(int a, int b);

struct Unl6894_Elem8 {
    int x;
    int y;
};
struct Unl6894_Arr8 {
    char pad_0[4];
    int count;
    Unl6894_Elem8* data;
};

// FUNCTION: 00b76912
int __stdcall Unl6894_Get3(int idx, Unl6894_Arr8* obj, int c) {
    if (obj == 0) return (int)0x80070057;
    if ((unsigned)idx >= (unsigned)obj->count) return (int)0x8030000c;
    Unl6894_Notify2(c, obj->data[idx].x);
    return 0;
}
