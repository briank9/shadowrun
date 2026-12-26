// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtable 00f63390, clears +0x04, +0x08, +0x0c, +0x1c, +0x20 and +0x24 of the object, sets +0x2c to -1 and returns the object; used by Init_CreateSubsystemChain.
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

