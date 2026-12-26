// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Completes a hkVehicleRaycastWheelCollide loaded from a file: sets its vtables; null is allowed.
// NAME: hkVehicleRaycastWheelCollide_FinishLoaded
#include <intrin.h>
extern int g_vt_a;
extern int g_vt_b;
extern int g_vt_c;
extern int g_vt_d;

struct Obj68 {
    void* v0;
    char p4[2];
    short s6;
    char p8[12];
    void* v14;
    char p18[2];
    short s1a;
    void* v1c;
    int f20;
};

// FUNCTION: 00b68f90
void Init68(Obj68* p) {
    if (p) {
        p->v0 = &g_vt_a;
        _ReadWriteBarrier();
        p->s6 = 1;
        p->s1a = 1;
        p->v1c = &g_vt_b;
        _ReadWriteBarrier();
        p->v14 = &g_vt_c;
        p->v1c = &g_vt_d;
        p->f20 = 0;
    }
}
