// STATUS: 12.0% improved from 9.6%: Havok /GS- flags + align(16) hkVector4 locals
// FUNCTION: 00b59900
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" {
    void __cdecl Table_FindPairByKey(void* out, int key);
    void __cdecl hk_008c95e0(void* body, float* p, float* out);
    void __cdecl hk_00b3c1c0(void* mat, float* v, float* out);
    void __cdecl Obj_RegisterInListIfIdle();
}

struct B599_Listener {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
};

struct B599_Motion {
    virtual void vf00();
    virtual void vf24(void* out);
    virtual void vf48(float* imp, float* pos);
};

struct B599_Contact {
    float pos[4];
    float normal[4];
    char pad20[8];
    char* body;
    char pad2c[0x04];
};

struct B599_Ctx {
    char pad00[0x10];
    float m_vel[4];
    char pad20[0x4c];
    float m_maxImpulse;
    float m_friction;
    B599_Contact* m_contacts;
    int m_numContacts;
    char pad7c[4];
    B599_Listener** m_listeners;
    int m_numListeners;

    void __thiscall hk_00b59900(float* info, float* grav);
};

void __thiscall B599_Ctx::hk_00b59900(float* info, float* grav) {
    float dt = info[2];
    for (int i = 0; i < m_numContacts; ++i) {
        B599_Contact* c = &m_contacts[i];
        char* body = c->body;
        char* ent = body + (signed char)body[0x10];
        int np = *(int*)(ent + 0x50);
        int* props = *(int**)(ent + 0x4c);
        for (int j = 0; j < np; ++j, props += 4) {
            if (*props == 0x1300) {
                char pair[16];
                Table_FindPairByKey(pair, 0x1300);
                for (int k = m_numListeners - 1; k >= 0; --k) {
                    if (m_listeners[k]) m_listeners[k]->vf10();
                }
                break;
            }
        }
        if (body[0x18] == 1 && ent != 0 && ent[0xa8] != 7 && ent[0xa8] != 6) {
            __declspec(align(16)) float p[4] = { c->pos[0], c->pos[1], c->pos[2], c->normal[3] };
            __declspec(align(16)) float n[4] = { c->normal[0], c->normal[1], c->normal[2], c->normal[3] };
            __declspec(align(16)) float pv[4];
            hk_008c95e0(ent, p, pv);
            pv[0] -= m_vel[0]; pv[1] -= m_vel[1]; pv[2] -= m_vel[2]; pv[3] -= m_vel[3];
            float vn = n[1] * pv[1] + n[0] * pv[0] + n[2] * pv[2];
            float target = -vn * 0.9f;
            if (p[3] < 0.0f) {
                target = info[3] * p[3] * 0.4f + target;
            }
            __declspec(align(16)) float imp[4] = { 0, 0, 0, 0 };
            if (target < 0.0f) {
                B599_Motion* mot = *(B599_Motion**)(ent + 0xa0);
                char mat[60];
                mot->vf24(mat);
                float rx = p[0] - *(float*)(ent + 0x100);
                float ry = p[1] - *(float*)(ent + 0x104);
                float rz = p[2] - *(float*)(ent + 0x108);
                __declspec(align(16)) float rcn[4] = {
                    n[2] * ry - n[1] * rz,
                    n[0] * rz - rx * n[2],
                    rx * n[1] - n[0] * ry,
                    0.0f
                };
                __declspec(align(16)) float ircn[4];
                hk_00b3c1c0(mat, rcn, ircn);
                float denom = *(float*)(ent + 0x17c) + ircn[2] * rcn[2] + ircn[1] * rcn[1] + ircn[0] * rcn[0];
                float mag = target / denom;
                float minMag = -m_maxImpulse * dt;
                if (mag < minMag) mag = minMag;
                imp[0] = n[0] * mag; imp[1] = n[1] * mag; imp[2] = n[2] * mag; imp[3] = n[3] * mag;
            }
            float g[3] = { grav[0] * dt, grav[1] * dt, grav[2] * dt };
            float gn = g[2] * n[2] + g[0] * n[0] + g[1] * n[1];
            if (vn < 0.0f) gn -= vn;
            if (gn < -1.1920929e-07f) {
                float f = gn * m_friction;
                imp[0] += f * n[0]; imp[1] += f * n[1]; imp[2] += f * n[2]; imp[3] += f * n[3];
            }
            for (int k = m_numListeners - 1; k >= 0; --k) {
                if (m_listeners[k]) m_listeners[k]->vf14();
            }
            Obj_RegisterInListIfIdle();
            B599_Motion* mot = *(B599_Motion**)(ent + 0xa0);
            mot->vf48(imp, p);
        }
    }
}
