// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int Unl6894_gA;
void* __stdcall Unl6894_Lookup1(int key, int gl);
struct Unl6894_Obj1 {
    char pad_0[0x114];
    int f114;
};

// FUNCTION: 00b81443
int __stdcall Unl6894_Set114(int key, int val) {
    Unl6894_Obj1* o = (Unl6894_Obj1*)Unl6894_Lookup1(key, Unl6894_gA);
    if (o == 0) return (int)0x80300016;
    o->f114 = val;
    return 0;
}
