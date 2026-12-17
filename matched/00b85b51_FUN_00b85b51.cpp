// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int Unl6894_gA;
void* __stdcall Unl6894_Lookup1(int key, int gl);
struct Unl6894_Obj3 {
    char pad_0[0x118];
    int f118;
};

// FUNCTION: 00b85b51
int __stdcall Unl6894_Set118(int key, int val) {
    Unl6894_Obj3* o = (Unl6894_Obj3*)Unl6894_Lookup1(key, Unl6894_gA);
    if (o == 0) return (int)0x80070057;
    o->f118 = val;
    return 0;
}
