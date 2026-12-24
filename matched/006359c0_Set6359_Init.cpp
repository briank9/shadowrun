// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Notes a LIVE user together with two marks.
// NAME: Netlib_SetUserWithFlags
struct Pair { int first; int second; };
struct Obj6359 { char pad_0[0x48]; Pair pr; };
struct Set6359 {
    char pad_0[0xc];
    unsigned char b0c;
    char pad_d[0x50 - 0xd];
    int d50;
    int d54;
    unsigned char b58;
    unsigned char b59;
    void Init(unsigned char a, Obj6359* p, unsigned char b);
};

// FUNCTION: 006359c0
void Set6359::Init(unsigned char a, Obj6359* p, unsigned char b)
{
    b59 = a;
    b58 = b;
    Pair* q = p ? &p->pr : (Pair*)0;
    d50 = q->first;
    d54 = q->second;
    b0c = 0;
}
