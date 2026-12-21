// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099d560
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern void* g_vt_f63390;
struct WwObj {
 void* vt;
 int f4, f8, fc;
    int pad[3];
    int f1c, f20, f24;
    int pad28;
    int f2c;
 WwObj();
};
WwObj::WwObj() {
 vt = &g_vt_f63390; _ReadWriteBarrier();
 f4 = 0; f8 = 0; fc = 0;
    f1c = 0; f20 = 0; f24 = 0;
    f2c = -1;
}

