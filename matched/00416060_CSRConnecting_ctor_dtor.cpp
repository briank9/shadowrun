// STATUS: MATCH
// DOES: [Menus] Creates the connection screen with all its fields empty.
// NAME: CSRConnecting::CSRConnecting
struct Block {
    int v[35];
    __forceinline Block() { v[0]=0; v[1]=0; v[2]=0; v[3]=0; v[4]=0; v[5]=0; v[6]=0; v[7]=0; v[8]=0; v[9]=0; v[10]=0; v[11]=0; v[12]=0; v[13]=0; v[14]=0; v[15]=0; v[16]=0; v[17]=0; v[18]=0; v[19]=0; v[20]=0; v[21]=0; v[22]=0; v[23]=0; v[24]=0; v[25]=0; v[26]=0; v[27]=0; v[28]=0; v[29]=0; v[30]=0; v[31]=0; v[32]=0; v[33]=0; v[34]=0; }
};
struct Z8 { int a[8]; Z8() { a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; a[7]=0; } };
struct Pair { int a, b; Pair() : a(4), b(4) {} };
namespace Netlib {
struct IdData {
    Z8 a;            // +4
    bool b24;        // +0x24
    bool b25;        // +0x25
    int f28;         // +0x28
    Pair p;          // +0x2c
    bool b34;        // +0x34
    int f38;         // +0x38
    int f3c[4];      // +0x3c
    int f4c;         // +0x4c
    bool b50;        // +0x50
    IdData() {
        f38 = 0;
        b24 = true; b34 = false; b25 = false;
        f4c = 0; b50 = false;
    }
};
struct I0 { int v; I0() : v(0) {} };
struct CSRConnecting : IdData {
    I0 f54;          // +0x54
    int f58, f5c;
    Block blk;       // +0x60
    CSRConnecting();
    virtual void v0();
};
// FUNCTION: 00416060 ??0CSRConnecting@Netlib@@QAE@XZ
CSRConnecting::CSRConnecting() {
}
}
