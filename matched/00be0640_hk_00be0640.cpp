// STATUS: PARTIAL 39.6%
// FUNCTION: 00be0640
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Body {
    char pad_0[1];
    char isIdentity;         // +0x01
    char pad_2[0x2e];
    Vec4 invI;               // +0x30 (w = invMass)
    Vec4 com;                // +0x40
    float rot[3][4];         // +0x50, +0x60, +0x70
};
struct Info {
    char pad_0[0x1c];
    float rhs;               // +0x1c
    float tau;               // +0x20
    char pad_24[0xc];
    Body* bodyA;             // +0x30
    Body* bodyB;             // +0x34
};
struct Contact {
    float pos[4];
    float pad_10[4];
    float norm[4];
};

void __cdecl Havok_BuildJacobian_00be0640(const Contact* c, const Info* info, float* jac, float scale) {
    float tau = info->tau;
    Body* a = info->bodyA;
    Body* b = info->bodyB;

    jac[0] = c->norm[0];
    jac[1] = c->norm[1];
    jac[2] = c->norm[2];
    jac[3] = c->norm[3];

    Vec4 ra, ca, rb;
    ra.x = c->pos[0] - a->com.x;
    ra.y = c->pos[1] - a->com.y;
    ra.z = c->pos[2] - a->com.z;

    rb.x = c->pos[0] - b->com.x;
    rb.y = c->pos[1] - b->com.y;
    rb.z = c->pos[2] - b->com.z;

    ca.x = ra.y * c->norm[2] - ra.z * c->norm[1];
    ca.y = ra.z * c->norm[0] - ra.x * c->norm[2];
    ca.z = ra.x * c->norm[1] - ra.y * c->norm[0];

    if (a->isIdentity != 0) {
        jac[4] = ca.x;
        jac[5] = ca.y;
        jac[6] = ca.z;
    } else {
        jac[4] = ca.y * a->rot[1][0] + ca.x * a->rot[0][0] + ca.z * a->rot[2][0];
        jac[5] = ca.x * a->rot[0][1] + ca.y * a->rot[1][1] + ca.z * a->rot[2][1];
        jac[6] = ca.x * a->rot[0][2] + ca.y * a->rot[1][2] + ca.z * a->rot[2][2];
    }
    jac[7] = 0.0f;

    ca.x = rb.z * c->norm[1] - rb.y * c->norm[2];
    ca.y = rb.x * c->norm[2] - rb.z * c->norm[0];
    ca.z = rb.y * c->norm[0] - rb.x * c->norm[1];

    if (b->isIdentity != 0) {
        jac[8] = ca.x;
        jac[9] = ca.y;
        jac[10] = ca.z;
    } else {
        jac[8] = ca.y * b->rot[1][0] + ca.x * b->rot[0][0] + ca.z * b->rot[2][0];
        jac[9] = ca.x * b->rot[0][1] + ca.y * b->rot[1][1] + ca.z * b->rot[2][1];
        jac[10] = ca.x * b->rot[0][2] + ca.y * b->rot[1][2] + ca.z * b->rot[2][2];
    }
    jac[11] = 0.0f;

    ra.x = jac[4] * jac[4];
    ra.y = jac[5] * jac[5];
    ra.z = jac[6] * jac[6];
    ca.x = jac[8] * jac[8];
    ca.y = jac[9] * jac[9];
    ca.z = jac[10] * jac[10];

    ra.x *= a->invI.x;
    ra.y *= a->invI.y;
    ra.z *= a->invI.z;
    ca.x *= b->invI.x;
    ca.y *= b->invI.y;
    ca.z *= b->invI.z;

    ra.x += ca.x;
    ra.y += ca.y;
    ra.z += ca.z;
    ra.w = b->invI.w + a->invI.w;

    float sum = (ra.y + ra.x + ra.z + ra.w) + 1.1920929e-07f;
    jac[11] = sum;
    jac[7] = tau / sum;
    jac[3] = info->rhs * scale;
}
