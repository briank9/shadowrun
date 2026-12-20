// STATUS: PARTIAL (2.7%, new from NOFILE)
// FUNCTION: 00bf35d0
// FLAGS: /O2 /Ob2 /GS-

struct hkVec4 { float x, y, z, w; };

struct SolverBody {
    char pad0[0x10];
    hkVec4 linVel;
    hkVec4 angVel;
    hkVec4 invInertia;
    hkVec4 deltaLin;
    hkVec4 deltaAng;
};

struct ChainRow {
    hkVec4 linear;
    hkVec4 angA;
    hkVec4 angB;
};

struct ChainElem { float a, b, c; };

struct ChainHeader {
    unsigned short s0;
    unsigned short numRows;
    float f4;
    float damping;
    float fC;
};

struct PairIdx { int a; int b; };

struct SimParams {
    char pad0[0x40];
    float f40;
};

void __cdecl Solver_UpdateChainRows(SimParams* p1, void* p2, char* bodies, char* data, float* outImpulses) {
    ChainHeader* hdr = (ChainHeader*)data;
    int n = hdr->numRows;
    ChainRow* rows = (ChainRow*)(data + 0x10);
    ChainElem* elems = (ChainElem*)(data + 0x10 + n * 0x30);
    float* sol = (float*)(data + 0x14 + n * 0x3c);
    PairIdx* pairs = (PairIdx*)(data + 0x14 + n * 0x40);

    sol[-1] = 0.0f;
    for (int i = 0; i < n; ++i) {
        SolverBody* bA = (SolverBody*)(bodies + pairs[i].a);
        SolverBody* bB = (SolverBody*)(bodies + pairs[i].b);
        ChainRow& r = rows[i];

        float sLinX = (bA->linVel.x - bA->deltaLin.x) - (bB->linVel.x - bB->deltaLin.x);
        float sLinY = (bA->linVel.y - bA->deltaLin.y) - (bB->linVel.y - bB->deltaLin.y);
        float sLinZ = (bA->linVel.z - bA->deltaLin.z) - (bB->linVel.z - bB->deltaLin.z);
        float sAngAX = bA->angVel.x - bA->deltaAng.x;
        float sAngAY = bA->angVel.y - bA->deltaAng.y;
        float sAngAZ = bA->angVel.z - bA->deltaAng.z;
        float sAngBX = bB->angVel.x - bB->deltaAng.x;
        float sAngBY = bB->angVel.y - bB->deltaAng.y;
        float sAngBZ = bB->angVel.z - bB->deltaAng.z;

        float j1x = sLinX * r.linear.x + sAngAX * r.angA.x + sAngBX * r.angB.x;
        float j1y = sLinY * r.linear.y + sAngAY * r.angA.y + sAngBY * r.angB.y;
        float j1z = sLinZ * r.linear.z + sAngAZ * r.angA.z + sAngBZ * r.angB.z;

        float dLinX = bA->deltaLin.x - bB->deltaLin.x;
        float dLinY = bA->deltaLin.y - bB->deltaLin.y;
        float dLinZ = bA->deltaLin.z - bB->deltaLin.z;
        float j2x = dLinX * r.linear.x + bA->deltaAng.x * r.angA.x + bB->deltaAng.x * r.angB.x;
        float j2y = dLinY * r.linear.y + bA->deltaAng.y * r.angA.y + bB->deltaAng.y * r.angB.y;
        float j2z = dLinZ * r.linear.z + bA->deltaAng.z * r.angA.z + bB->deltaAng.z * r.angB.z;

        float k1 = hdr->damping * p1->f40;
        float k2 = hdr->fC;
        float sum = (k1 * j2x + k2 * j1x) + (k1 * j2y + k2 * j1y) + (k1 * j2z + k2 * j1z);
        sol[i] = ((hdr->damping * r.linear.w - sum) - sol[i - 1] * elems[i].a) / elems[i].b;
    }

    float prev = 0.0f;
    for (int i = n - 1; i >= 0; --i) {
        SolverBody* bA = (SolverBody*)(bodies + pairs[i].a);
        SolverBody* bB = (SolverBody*)(bodies + pairs[i].b);
        ChainRow& r = rows[i];

        prev = sol[i] - elems[i].c * prev;
        float iax = bA->invInertia.x * prev;
        float iay = bA->invInertia.y * prev;
        float iaz = bA->invInertia.z * prev;
        float iaw = bA->invInertia.w * prev;
        float ibx = bB->invInertia.x * prev;
        float iby = bB->invInertia.y * prev;
        float ibz = bB->invInertia.z * prev;
        float ibw = bB->invInertia.w * prev;

        bA->linVel.x += iaw * r.linear.x;
        bA->linVel.y += iaw * r.linear.y;
        bA->linVel.z += iaw * r.linear.z;
        bB->linVel.x -= ibw * r.linear.x;
        bB->linVel.y -= ibw * r.linear.y;
        bB->linVel.z -= ibw * r.linear.z;

        bA->angVel.x += iax * r.angA.x;
        bA->angVel.y += iay * r.angA.y;
        bA->angVel.z += iaz * r.angA.z;
        bB->angVel.x += ibx * r.angB.x;
        bB->angVel.y += iby * r.angB.y;
        bB->angVel.z += ibz * r.angB.z;

        outImpulses[i] += prev;
    }
}
