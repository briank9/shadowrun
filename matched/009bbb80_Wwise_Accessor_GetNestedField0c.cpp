// STATUS: MATCH
// FUNCTION: 0x009bbb80
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Inner {
    int pad[3];
    int val;
};
struct Outer {
    char pad[0x60];
    Inner* inner;
    int Wwise_Accessor_GetNestedField0c() { return inner->val; }
};
int (Outer::*p_keep)() = &Outer::Wwise_Accessor_GetNestedField0c;
