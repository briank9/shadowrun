// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a value off the list of a sound object and forgets the object; returns 1 when there was none.
// NAME: Wwise::LayerAssoc_Detach
struct Sub { int fn(int a); };
struct S {
    int f_0;
    Sub* f_4;
    int fn(int a);
};
// FUNCTION: 009bff00
int S::fn(int a) {
    int r = 1;
    if (f_4) {
        r = f_4->fn(a);
        f_4 = 0;
    }
    return r;
}
