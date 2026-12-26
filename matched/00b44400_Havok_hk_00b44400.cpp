// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Drives the bodies of a ragdoll towards a pose by their speeds.
// NAME: hkaRagdollRigidBodyController_driveToPose
struct Vec3 {
    float x, y, z, w;
};

struct LocalData {
    float v0, v1, v2, v3;
    float v4, v5, v6, v7;
    float v8, v9, v10, v11;
    int p2;
    int f28;
};

extern "C" void __cdecl hk_00b45780(float p1, LocalData* d, int* f18, int f00, void* p4);

struct Obj_b44400 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    void fn(float p1, int p2, float* p3, void* p4);
};

// FUNCTION: 00b44400
void Obj_b44400::fn(float p1, int p2, float* p3, void* p4) {
    __declspec(align(16)) LocalData d;
    d.f28 = f28;
    d.v0 = p3[0];
    d.v1 = p3[1];
    d.v2 = p3[2];
    d.v3 = p3[3];
    d.v4 = p3[4];
    d.v5 = p3[5];
    d.v6 = p3[6];
    d.v7 = p3[7];
    d.v8 = p3[8];
    d.v9 = p3[9];
    d.v10 = p3[10];
    d.v11 = p3[11];
    d.p2 = p2;
    f24 = (f10 == f18) ? f0c : 0;
    hk_00b45780(p1, &d, &f18, f00, p4);
}
