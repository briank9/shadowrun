// STATUS: MATCH
// FUNCTION: 0x009bbc10
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
