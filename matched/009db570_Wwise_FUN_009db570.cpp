// STATUS: MATCH
// FUNCTION: 0x009db570
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace Wwise {

struct OutInfo {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
};

struct SrcObj {
    char pad0[0x58];
    int f58;
    int f5c;
    char pad1[0x1c];
    int f7c;
    int f80;
    signed char c84;

    void Wwise_FUN_009db570(OutInfo* out);
};

void SrcObj::Wwise_FUN_009db570(OutInfo* out) {
    out->f00 = f7c;
    out->f04 = c84;
    out->f10 = 0;
    out->f14 = 0;
    out->f08 = f58;
    out->f0c = f5c;
    out->f18 = f80;
    f80 = 0;
}

}
