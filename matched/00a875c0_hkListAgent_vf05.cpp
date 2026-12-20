// STATUS: 21.9%
// FUNCTION: 0x00a875c0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkThreadMemory {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* allocateStack(int nbytes); // 0x14
    virtual void deallocateStack(void* p);   // 0x18
    char pad04[0x1c];
    char* m_stackCur;   // 0x20
    char pad24[4];
    char* m_stackStart; // 0x28
    char* m_stackEnd;   // 0x2c
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkMotionState {
    char pad00[0x40];
    hkVector4 m_pos0; // 0x40
    hkVector4 m_pos1; // 0x50
    char pad60[0x3c];
    float m_ang0;     // 0x9c
    float m_ang1;     // 0xa0
};

struct hkShapeList {
    char pad00[0x10];
    char m_container[0x0c];
    int m_numShapes; // 0x1c
};

struct hkCdBody {
    hkShapeList* m_shape;    // 0x00
    unsigned int m_shapeKey; // 0x04
    hkMotionState* m_motion; // 0x08
};

struct hkCollisionInput {
    char pad00[0x28];
    float m_dt; // 0x28
};

struct hkTransform {
    char data[0x40];
    void setMulInverseMul(const hkMotionState* a, const hkMotionState* b);
};

extern void __cdecl FUN_00af7e00(void* agent, int mode, void* ctx, void* cont, int* keys, int count, void* out);

struct hkCtx {
    hkCdBody* a;
    hkCdBody* b;
    hkCollisionInput* input;
    void* agentData;
    hkTransform tr;
    hkVector4 delta;
};

struct hkListAgent {
    char pad00[8];
    void* m_agentData; // 0x08
    char pad0c[4];
    char m_inner[4];   // 0x10

    void vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkCollisionInput* input, void* output);
};

void hkListAgent::vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkCollisionInput* input, void* output) {
    hkCtx ctx;
    ctx.a = bodyA;
    hkMotionState* mA = bodyA->m_motion;
    ctx.agentData = m_agentData;
    ctx.b = bodyB;
    ctx.input = input;
    float dt = input->m_dt;
    hkShapeList* shapeB = bodyB->m_shape;
    hkMotionState* mB = bodyB->m_motion;

    hkVector4 dA;
    dA.x = mA->m_pos0.x - mA->m_pos1.x;
    dA.y = mA->m_pos0.y - mA->m_pos1.y;
    dA.z = mA->m_pos0.z - mA->m_pos1.z;
    dA.w = mA->m_pos0.w - mA->m_pos1.w;

    hkVector4 dB;
    dB.x = mB->m_pos1.x - mB->m_pos0.x;
    dB.y = mB->m_pos1.y - mB->m_pos0.y;
    dB.z = mB->m_pos1.z - mB->m_pos0.z;
    dB.w = mB->m_pos1.w - mB->m_pos0.w;

    float sA = dt * mA->m_pos1.w;
    float sB = dt * mB->m_pos1.w;

    ctx.delta.x = dA.x * sA;
    ctx.delta.y = dA.y * sA;
    ctx.delta.z = dA.z * sA;
    ctx.delta.w = dA.w * sA;

    ctx.delta.x += dB.x * sB;
    ctx.delta.y += dB.y * sB;
    ctx.delta.z += dB.z * sB;
    ctx.delta.w += dB.w * sB;

    ctx.delta.w = sB * mB->m_ang0 * mB->m_ang1 + mA->m_ang1 * mA->m_ang0 * sA;

    ctx.tr.setMulInverseMul(mA, mB);

    int n = shapeB->m_numShapes;
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex);
    int bytes = (n * 4 + 0x14) & ~0x0f;
    char* cur = mem->m_stackCur;
    int* keys;
    if (cur + bytes <= mem->m_stackEnd) {
        mem->m_stackCur = cur + bytes;
        keys = (int*)cur;
    } else {
        keys = (int*)mem->allocateStack(bytes);
    }

    for (int i = 0; i < n; ++i) {
        keys[i] = i;
    }
    keys[n] = -1;

    FUN_00af7e00(m_inner, 0, &ctx, shapeB->m_container, keys, n, output);

    mem = (hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex);
    mem->m_stackCur = (char*)keys;
    if ((char*)keys == mem->m_stackStart) {
        mem->deallocateStack(keys);
    }
}
