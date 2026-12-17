// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct E24 { char d[24]; };
struct S {
    int pad;
    E24* b;
    E24* e;
    int Wwise_FUN_009c0020() const;
};
// FUNCTION: 009c0020
int S::Wwise_FUN_009c0020() const { return (int)(e - b); }
