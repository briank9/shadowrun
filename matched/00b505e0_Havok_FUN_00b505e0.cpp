// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the kept copy of a text and makes one when it is new.
// NAME: hkStringPool_insert
struct Sub5e0 {
    int Try(int a, int* out);
    void Put(int a, int b);
};
extern int F3_b505e0(int a);
struct Obj5e0 {
    char pad[8];
    Sub5e0 s;
    int Get(int a);
};

// FUNCTION: 00b505e0
int Obj5e0::Get(int a) {
    int v = a; v = a ? a : a;
    if (s.Try(v, &a) == 0) return a;
    int r = F3_b505e0(v);
    s.Put(r, r);
    return r;
}
