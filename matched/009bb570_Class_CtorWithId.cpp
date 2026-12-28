// STATUS: MATCH
// FUNCTION: 0x009bb570 ??0WwiseObj@@QAE@H@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a game object with the given number and one reference.
// NAME: Wwise::GameObject_ctor

struct SubObj {
    int a;
    int b;
    int c;
    SubObj() : a(0), b(0), c(0) {}
};

struct WwiseObj {
    virtual void v00();
    int f04;
    int f08;
    int f0c;
    SubObj s1;
    int f1c;
    int f20;
    char pad24[0x5c];
    SubObj s2;
    char pad8c[0x44];
    int fd0;
    int fd4;

    WwiseObj(int id);
};

WwiseObj::WwiseObj(int id)
    : f20(-1)
    , fd0(id)
    , fd4(1)
{
}
