// STATUS: 88.4%
// FLAGS: /O2 /Gy /EHsc /GS
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct Body {
    float pad0[4];          // 0x00
    hkVector4 linVel;       // 0x10
    hkVector4 angVel;       // 0x20
    hkVector4 invInertia;   // 0x30 (w = invMass)
};

struct JacData {
    hkVector4 linear;       // 0x00
    hkVector4 angularA;     // 0x10
    hkVector4 angularB;     // 0x20
};

// FUNCTION: 00bf2e80
void Physics_IntegrateStep(float dt, const JacData* j, Body* bodyA, Body* bodyB, float* outTime) {
    hkVector4 invA, invB;
    invA.x = bodyA->invInertia.x * dt;
    invA.y = bodyA->invInertia.y * dt;
    invA.z = bodyA->invInertia.z * dt;
    invA.w = bodyA->invInertia.w * dt;

    invB.x = bodyB->invInertia.x * dt;
    invB.y = bodyB->invInertia.y * dt;
    invB.z = bodyB->invInertia.z * dt;
    invB.w = bodyB->invInertia.w * dt;

    hkVector4 dLinA, dLinB;
    dLinA.x = j->linear.x * invA.w;
    dLinA.y = j->linear.y * invA.w;
    dLinA.z = j->linear.z * invA.w;

    dLinB.x = j->linear.x * invB.w;
    dLinB.y = j->linear.y * invB.w;
    dLinB.z = j->linear.z * invB.w;

    bodyA->linVel.x = bodyA->linVel.x + dLinA.x;
    bodyA->linVel.y = bodyA->linVel.y + dLinA.y;
    bodyA->linVel.z = bodyA->linVel.z + dLinA.z;

    bodyB->linVel.x = bodyB->linVel.x - dLinB.x;
    bodyB->linVel.y = bodyB->linVel.y - dLinB.y;
    bodyB->linVel.z = bodyB->linVel.z - dLinB.z;

    invA.x = invA.x * j->angularA.x;
    invA.y = invA.y * j->angularA.y;
    invA.z = invA.z * j->angularA.z;

    invB.x = invB.x * j->angularB.x;
    invB.y = invB.y * j->angularB.y;
    invB.z = invB.z * j->angularB.z;

    bodyA->angVel.x = bodyA->angVel.x + invA.x;
    bodyA->angVel.y = bodyA->angVel.y + invA.y;
    bodyA->angVel.z = bodyA->angVel.z + invA.z;

    bodyB->angVel.x = bodyB->angVel.x + invB.x;
    bodyB->angVel.y = bodyB->angVel.y + invB.y;
    bodyB->angVel.z = bodyB->angVel.z + invB.z;

    *outTime += dt;
}
