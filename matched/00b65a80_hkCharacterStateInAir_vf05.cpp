// FUNCTION: 0x00b65a80
// STATUS: PARTIAL 85.1%
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

static __forceinline void copyVec4(hkVector4& dst, const hkVector4& src) {
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
    dst.w = src.w;
}

struct hkCharacterInput {
    float m_inputLR;              // +0x00
    float m_inputUD;              // +0x04
    float pad_08[2];              // +0x08..+0x0f
    hkVector4 m_up;               // +0x10
    hkVector4 m_forward;          // +0x20
    bool m_isSupported;           // +0x30
    bool m_wantJump;              // +0x31
    char pad_32[0x1e];            // +0x32..+0x4f
    hkVector4 m_characterGravity; // +0x50
    float pad_60[2];              // +0x60..+0x67
    float m_stepHeight;           // +0x68
    float pad_6c[5];              // +0x6c..+0x7f
    hkVector4 m_velocity;         // +0x80
    hkVector4 m_surfaceNormal;    // +0x90
};

struct hkCharacterContext {
    void setState(int state, const hkCharacterInput* input, hkVector4* out); // 0x00b65900
};

struct hkMoveParams {
    float m_gain;              // +0x00
    int pad_04[3];             // +0x04..+0x0f
    hkVector4 m_forward;       // +0x10
    hkVector4 m_up;            // +0x20
    hkVector4 m_up2;           // +0x30
    hkVector4 m_velocity;      // +0x40
    hkVector4 m_desiredVel;    // +0x50
    hkVector4 m_maxVel;        // +0x60
    hkVector4 m_gravity;       // +0x70
};

extern void __cdecl hk_00b68180(const hkMoveParams* params, hkVector4* out); // 0x00b68180

static __forceinline void addMul4(hkVector4& dst, float s, const hkVector4& v) {
    dst.x += v.x * s;
    dst.y += v.y * s;
    dst.z += v.z * s;
    dst.w += v.w * s;
}

class hkCharacterStateInAir {
public:
    char pad_00[4];
    float m_gain;              // +0x08
    float m_airSpeed;          // +0x0c

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf05(hkCharacterContext* ctx, const hkCharacterInput* input, hkVector4* out);
};

void hkCharacterStateInAir::vf05(hkCharacterContext* ctx, const hkCharacterInput* input, hkVector4* out) {
    if (input->m_wantJump) {
        ctx->setState(0, input, out);
        return;
    }
    if (input->m_isSupported) {
        ctx->setState(3, input, out);
        return;
    }

    hkMoveParams p;
    p.m_gain = m_gain;
    copyVec4(p.m_forward, input->m_forward);
    copyVec4(p.m_up, input->m_up);
    copyVec4(p.m_up2, input->m_up);
    copyVec4(p.m_velocity, input->m_velocity);
    p.m_desiredVel.x = input->m_inputUD * m_airSpeed;
    p.m_desiredVel.y = m_airSpeed * input->m_inputLR;
    p.m_desiredVel.z = 0.0f;
    p.m_desiredVel.w = 0.0f;
    p.m_maxVel.x = 100.0f;
    copyVec4(p.m_gravity, input->m_characterGravity);

    hk_00b68180(&p, out);

    float dot1 = input->m_up.y * out->y + input->m_up.x * out->x + input->m_up.z * out->z;
    dot1 = -dot1;
    addMul4(*out, dot1, input->m_up);

    float dot2 = input->m_up.y * input->m_velocity.y + input->m_up.x * input->m_velocity.x + input->m_up.z * input->m_velocity.z;
    addMul4(*out, dot2, input->m_up);

    float sh = input->m_stepHeight;
    out->x += sh * input->m_surfaceNormal.x;
    out->y += input->m_surfaceNormal.y * sh;
    out->z += input->m_surfaceNormal.z * sh;
    out->w += sh * input->m_surfaceNormal.w;
}
