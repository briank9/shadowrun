// STATUS: PARTIAL (5.8%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct hkVector4 {
    __declspec(align(16)) float x, y, z, w;
};

struct hkBody {
    char pad00[0x10];
    hkVector4 linVel;   // +0x10
    hkVector4 angVel;   // +0x20
    char pad30[0x10];
    hkVector4 pos;      // +0x40
    hkVector4 rot;      // +0x50
};

struct hkRowA {
    float linA[3];      // +0x00
    float rhs;          // +0x0c
    float linB[3];      // +0x10
    float pad1c;
    float angA[3];      // +0x20
    float pad2c;
}; // 0x30

struct hkRowB {
    float linA[3];      // +0x00
    float rhs;          // +0x0c
    float linB[3];      // +0x10
    float pad1c;
}; // 0x20

struct hkRowC {
    float pad00[4];
    float scale;        // +0x10
}; // 0x14

struct hkSubCtx {
    char pad00[0x40];
    float f40;          // +0x40
};

struct hkSolverCtx {
    hkSubCtx* sub;      // +0x00
    int count;          // +0x04
    float f08;          // +0x08
    float f0c;          // +0x0c
    hkRowA* rowsA;      // +0x10
    hkRowB* rowsB;      // +0x14
    char** bodies;      // +0x18
    int bodyOffset;     // +0x1c
    int pad20;
    char* rowsC;        // +0x24
};

// FUNCTION: 00bec940
void Havok_Solver_AccumulateRowTerms(hkSolverCtx* ctx, float* out) {
    hkRowA* rowA = ctx->rowsA;
    hkRowB* rowB = ctx->rowsB;
    for (int i = 0; i < ctx->count; ++i) {
        hkBody* a = (hkBody*)(ctx->bodies[i * 2] + ctx->bodyOffset);
        hkBody* b = (hkBody*)(ctx->bodies[i * 2 + 1] + ctx->bodyOffset);

        hkVector4 posA = a->pos;
        hkVector4 rotA = a->rot;
        hkVector4 posB = b->pos;
        hkVector4 rotB = b->rot;

        hkVector4 dPos;
        dPos.x = posA.x - posB.x;
        dPos.y = posA.y - posB.y;
        dPos.z = posA.z - posB.z;

        hkRowC* rowC = (hkRowC*)(ctx->rowsC + i * 0x40);
        for (int j = 0; j < 3; ++j) {
            hkVector4 dvA;
            dvA.x = a->linVel.x - a->pos.x;
            dvA.y = a->linVel.y - a->pos.y;
            dvA.z = a->linVel.z - a->pos.z;

            hkVector4 dwA;
            dwA.x = a->angVel.x - a->rot.x;
            dwA.y = a->angVel.y - a->rot.y;
            dwA.z = a->angVel.z - a->rot.z;

            hkVector4 dvB;
            dvB.x = b->linVel.x - b->pos.x;
            dvB.y = b->linVel.y - b->pos.y;
            dvB.z = b->linVel.z - b->pos.z;

            hkVector4 dwB;
            dwB.x = b->angVel.x - b->rot.x;
            dwB.y = b->angVel.y - b->rot.y;
            dwB.z = b->angVel.z - b->rot.z;

            hkVector4 diffV;
            diffV.x = dvA.x - dvB.x;
            diffV.y = dvA.y - dvB.y;
            diffV.z = dvA.z - dvB.z;

            hkVector4 tA;
            tA.x = rowA->linA[0] * diffV.x + rowA->linB[0] * dwA.x + rowA->angA[0] * dwB.x;
            tA.y = rowA->linA[1] * diffV.y + rowA->linB[1] * dwA.y + rowA->angA[1] * dwB.y;
            tA.z = rowA->linA[2] * diffV.z + rowA->linB[2] * dwA.z + rowA->angA[2] * dwB.z;

            hkVector4 tB;
            tB.x = rowA->linA[0] * dPos.x + rowA->linB[0] * rotA.x + rowA->angA[0] * rotB.x;
            tB.y = rowA->linA[1] * dPos.y + rowA->linB[1] * rotA.y + rowA->angA[1] * rotB.y;
            tB.z = rowA->linA[2] * dPos.z + rowA->linB[2] * rotA.z + rowA->angA[2] * rotB.z;

            float s0 = ctx->f08 * ctx->sub->f40;
            float s1 = ctx->f0c;
            float sumA = (tB.x * s0 + tA.x * s1) + (tB.y * s0 + tA.y * s1) + (tB.z * s0 + tA.z * s1);
            out[j] = rowA->rhs * s0 - sumA;

            hkVector4 eA;
            eA.x = a->angVel.x - a->rot.x;
            eA.y = a->angVel.y - a->rot.y;
            eA.z = a->angVel.z - a->rot.z;
            hkVector4 eB;
            eB.x = b->angVel.x - b->rot.x;
            eB.y = b->angVel.y - b->rot.y;
            eB.z = b->angVel.z - b->rot.z;

            hkVector4 uA;
            uA.x = rowB->linA[0] * eA.x + rowB->linB[0] * eB.x;
            uA.y = rowB->linA[1] * eA.y + rowB->linB[1] * eB.y;
            uA.z = rowB->linA[2] * eA.z + rowB->linB[2] * eB.z;

            hkVector4 uB;
            uB.x = rowB->linA[0] * rotA.x + rowB->linB[0] * rotB.x;
            uB.y = rowB->linA[1] * rotA.y + rowB->linB[1] * rotB.y;
            uB.z = rowB->linA[2] * rotA.z + rowB->linB[2] * rotB.z;

            float r0 = rowC->scale * ctx->sub->f40;
            float r1 = rowC[1].scale;
            float sumB = (uB.x * r0 + uA.x * r1) + (uB.y * r0 + uA.y * r1) + (uB.z * r0 + uA.z * r1);
            out[j + 4] = rowB->rhs * r1 - sumB;

            ++rowA;
            ++rowB;
            ++rowC;
        }
        out[3] = 0.0f;
        out[7] = 0.0f;
        out += 8;
    }
}
