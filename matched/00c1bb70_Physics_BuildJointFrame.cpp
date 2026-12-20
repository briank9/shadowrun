// STATUS: 9.8% initial reconstruction from disassembly (SP1 /O2 /Gy /EHsc /arch:IA32 /GS-). Tested 3 variants (1.3%, 6.8%, 9.8%).
// FLAGS: /O2 /Gy /EHsc /arch:IA32 /GS-
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
};

struct hkMatrix3 {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

struct JointBody {
    hkVector4 r;          // 0x00
    hkMatrix3 invInertia; // 0x10
    hkReal invMass;       // 0x40
};

struct JointFrameOut {
    hkMatrix3 skewR[2];   // 0x00 (0x30 each, stride 0x70)
    char pad_30[0x18];
    hkReal invMass0;      // 0x48
    hkReal invMass0Eps;   // 0x4c
    char pad_50[0x90];
    hkMatrix3 rot;        // 0xe0
    hkMatrix3 K;          // 0x110
    hkMatrix3 Kinv;       // 0x140
};

static __forceinline void setCross(hkVector4& out, const hkVector4& a, const hkVector4& b) {
    hkReal x = a.v[1] * b.v[2] - a.v[2] * b.v[1];
    hkReal y = a.v[2] * b.v[0] - a.v[0] * b.v[2];
    hkReal z = a.v[0] * b.v[1] - a.v[1] * b.v[0];
    out.v[0] = x; out.v[1] = y; out.v[2] = z; out.v[3] = 0.0f;
}

static __forceinline void mulMat3(hkMatrix3& out, const hkMatrix3& a, const hkMatrix3& b) {
    for (int i = 2; i >= 0; --i) {
        hkReal bx = b.m_col0.v[i];
        hkReal by = b.m_col1.v[i];
        hkReal bz = b.m_col2.v[i];
        out.m_col0.v[i] = a.m_col0.v[0] * bx + a.m_col1.v[0] * by + a.m_col2.v[0] * bz;
        out.m_col1.v[i] = a.m_col0.v[1] * bx + a.m_col1.v[1] * by + a.m_col2.v[1] * bz;
        out.m_col2.v[i] = a.m_col0.v[2] * bx + a.m_col1.v[2] * by + a.m_col2.v[2] * bz;
    }
}

// FUNCTION: 00c1bb70
void __cdecl Physics_BuildJointFrame(const JointBody* a, const JointBody* b, const hkMatrix3* R, JointFrameOut* out)
{
    hkReal totalInvMass = a->invMass + b->invMass;
    out->K.m_col0.v[0] = 0.0f; out->K.m_col0.v[1] = 0.0f; out->K.m_col0.v[2] = 0.0f; out->K.m_col0.v[3] = 0.0f;
    out->K.m_col1.v[0] = 0.0f; out->K.m_col1.v[1] = 0.0f; out->K.m_col1.v[2] = 0.0f; out->K.m_col1.v[3] = 0.0f;
    out->K.m_col2.v[0] = 0.0f; out->K.m_col2.v[1] = 0.0f; out->K.m_col2.v[2] = 0.0f; out->K.m_col2.v[3] = 0.0f;
    out->K.m_col0.v[0] = totalInvMass;
    out->K.m_col1.v[1] = totalInvMass;
    out->K.m_col2.v[2] = totalInvMass;
    out->rot = *R;

    const JointBody* bodies[2] = { a, b };
    for (int k = 0; k < 2; ++k) {
        const JointBody* body = bodies[k];
        hkMatrix3* s = (hkMatrix3*)((char*)out + k * 0x70);
        setCross(s->m_col0, body->r, R->m_col0);
        setCross(s->m_col1, body->r, R->m_col1);
        setCross(s->m_col2, body->r, R->m_col2);

        hkMatrix3 invI = body->invInertia;
        hkMatrix3 tmp;
        mulMat3(tmp, invI, *s);

        hkReal t01 = s->m_col0.v[1]; s->m_col0.v[1] = s->m_col1.v[0]; s->m_col1.v[0] = t01;
        hkReal t02 = s->m_col0.v[2]; s->m_col0.v[2] = s->m_col2.v[0]; s->m_col2.v[0] = t02;
        hkReal t12 = s->m_col1.v[2]; s->m_col1.v[2] = s->m_col2.v[1]; s->m_col2.v[1] = t12;

        hkMatrix3 term;
        mulMat3(term, *s, tmp);

        for (int c = 0; c < 3; ++c) {
            for (int r = 0; r < 4; ++r)
                (&out->K.m_col0)[c].v[r] += (&term.m_col0)[c].v[r];
        }
        hkReal m = body->invMass;
        hkReal* slot = (hkReal*)((char*)s + 0x48);
        slot[0] = m;
        slot[1] = 1.0f / (m + 1e-6f);
    }

    hkReal c00 = out->K.m_col1.v[1] * out->K.m_col2.v[2] - out->K.m_col1.v[2] * out->K.m_col2.v[1];
    hkReal c01 = out->K.m_col1.v[2] * out->K.m_col2.v[0] - out->K.m_col1.v[0] * out->K.m_col2.v[2];
    hkReal c02 = out->K.m_col1.v[0] * out->K.m_col2.v[1] - out->K.m_col1.v[1] * out->K.m_col2.v[0];

    hkReal c10 = out->K.m_col2.v[1] * out->K.m_col0.v[2] - out->K.m_col2.v[2] * out->K.m_col0.v[1];
    hkReal c11 = out->K.m_col0.v[0] * out->K.m_col2.v[2] - out->K.m_col0.v[2] * out->K.m_col2.v[0];
    hkReal c12 = out->K.m_col0.v[1] * out->K.m_col2.v[0] - out->K.m_col0.v[0] * out->K.m_col2.v[1];

    hkReal c20 = out->K.m_col0.v[1] * out->K.m_col1.v[2] - out->K.m_col0.v[2] * out->K.m_col1.v[1];
    hkReal c21 = out->K.m_col0.v[2] * out->K.m_col1.v[0] - out->K.m_col0.v[0] * out->K.m_col1.v[2];
    hkReal c22 = out->K.m_col0.v[0] * out->K.m_col1.v[1] - out->K.m_col0.v[1] * out->K.m_col1.v[0];

    hkReal det = c00 * out->K.m_col0.v[0] + c01 * out->K.m_col0.v[1] + c02 * out->K.m_col0.v[2];
    hkReal invDet = 1.0f / (det + 1e-6f);

    out->Kinv.m_col0.v[0] = c00 * invDet;
    out->Kinv.m_col0.v[1] = c01 * invDet;
    out->Kinv.m_col0.v[2] = c02 * invDet;
    out->Kinv.m_col0.v[3] = 0.0f;
    out->Kinv.m_col1.v[0] = c10 * invDet;
    out->Kinv.m_col1.v[1] = c11 * invDet;
    out->Kinv.m_col1.v[2] = c12 * invDet;
    out->Kinv.m_col1.v[3] = 0.0f;
    out->Kinv.m_col2.v[0] = c20 * invDet;
    out->Kinv.m_col2.v[1] = c21 * invDet;
    out->Kinv.m_col2.v[2] = c22 * invDet;
    out->Kinv.m_col2.v[3] = 0.0f;

    out->K.m_col0.v[3] = invDet / (out->K.m_col0.v[0] + c22);
    out->K.m_col1.v[3] = invDet / ((out->K.m_col2.v[2] * out->K.m_col1.v[1] - out->K.m_col2.v[1] * out->K.m_col1.v[2]) + c00);
}
