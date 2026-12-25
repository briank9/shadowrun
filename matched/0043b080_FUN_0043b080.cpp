// STATUS: MATCH
// DOES: [Core] Creates a record from three numbers, a pair of a shared text and a number list, and a flag.
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Sub43b080 { void Fn43ab70(int x); };
struct Obj43b080 {
    int f0;
    int f4;
    int f8;
    Sub43b080 sub;        // +0x0c
    char pad_d[0x20 - 0x0d];
    unsigned char b20;
    unsigned char b21;
    Obj43b080* Init(int a1, int a2, int a3, int a4, unsigned char a5);
};

// FUNCTION: 0043b080
Obj43b080* Obj43b080::Init(int a1, int a2, int a3, int a4, unsigned char a5) {
    f0 = a1;
    f4 = a2;
    f8 = a3;
    sub.Fn43ab70(a4);
    b20 = a5;
    b21 = 0;
    return this;
}
