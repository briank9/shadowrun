// STATUS: MATCH
// FUNCTION: 0x009bbc10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] If the value at +0x34 of the object is zero, returns 1; otherwise returns the value at +0x08 of the object at +0x34; used by Wwise::Voice_CreateNodes and 4 more functions.
struct Inner { int pad[2]; int val; };
struct Outer {
    char pad[0x34];
    Inner* inner;
    int f() {
        int r = 1;
        if (inner) r = inner->val;
        return r;
    }
};
int (Outer::*p_keep)() = &Outer::f;
