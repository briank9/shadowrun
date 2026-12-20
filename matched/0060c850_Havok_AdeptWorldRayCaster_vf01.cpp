// STATUS: PARTIAL (16.8%)
// FUNCTION: 0060c850
// FLAGS: /O2 /Gy /EHs-c- /GS- /arch:SSE2
extern unsigned int DAT_01279fc4;
extern char* DAT_012790c4;

extern "C" {
    char* __stdcall List_ContainsIntValue(void* out, int val);
    void __stdcall Table_FindPairByKey(void* out, int val);
    char __cdecl Tree_IsAncestorOf(unsigned int key);
    void __cdecl Mat4_Copy(void* dst, int src);
}

struct A60C_Shape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(void* ray, void* cdBody, void* out);
};

struct A60C_CdBody {
    A60C_Shape* shape;
    int pad04;
    int transform;
    int pad0c;
    signed char offset;
    char pad11[7];
    unsigned char type;
    char pad19[3];
    unsigned int filter;
};

struct A60C_Ray {
    float from[4];      // +0x00
    float to[4];        // +0x10
    int pad20;          // +0x20
    unsigned int filter;// +0x24
    char pad28[0x18];   // +0x28..0x3f (stride = 0x40)
};

struct A60C_Anim {
    void __thiscall Thunk_AnimSlerpTransformPose(float t, void* out);
};

struct A60C_Entity {
    virtual void vf00();
    virtual void vf9C(void* cdBody, void* rayIn, void* ray, void* out);
};

struct AdeptWorldRayCaster {
    int pad00;
    A60C_Ray* m_rays;
    int m_filter;
    char* m_results;
    int m_stride;
    int pad14[3];
    float m_localRay[12];

    float __thiscall vf01(char* rawBody, int idx);
};

static __forceinline bool checkFilter(int flt, unsigned int rf, unsigned int bf) {
    if ((((rf ^ bf) & 0xffff0000u) == 0) && ((rf & 0xffff0000u) != 0)) {
        unsigned int u7 = (bf >> 10) & 0x1f;
        unsigned int u8 = (rf >> 10) & 0x1f;
        if ((((rf >> 5) & 0x1f) == u7) || (((bf >> 5) & 0x1f) == u8) || u7 == 0 || u8 == 0) {
            return false;
        }
    }
    return (*(unsigned int*)(flt + 0x34 + (rf & 0x1f) * 4) & (1u << (bf & 0x1f))) != 0;
}

float __thiscall AdeptWorldRayCaster::vf01(char* rawBody, int idx) {
    A60C_CdBody* body = (A60C_CdBody*)(rawBody + (signed char)rawBody[5]);
    char* res = m_results + m_stride * idx;
    A60C_Ray* ray = &m_rays[idx];
    bool handled = false;
    int flt = m_filter ? (m_filter - 0x14) : 0;
    if (checkFilter(flt, ray->filter, body->filter)) {
        if (body->type == 2) {
            A60C_Entity* ent = (A60C_Entity*)((char*)body + body->offset);
            char tmp;
            if (*List_ContainsIntValue(&tmp, 1)) {
                void* p = ent;
                Table_FindPairByKey(&p, 1);
                if (Tree_IsAncestorOf(DAT_01279fc4)) {
                    ent->vf9C(body, m_localRay, ray, res);
                    handled = true;
                }
            }
        }
        if (body->shape && !handled) {
            __declspec(align(16)) float m[16];
            if (body->type == 1 && (char*)body + body->offset != 0) {
                float t = *(float*)(*(char**)(*(char**)(DAT_012790c4 + 0x154) + 8) + 0x10);
                ((A60C_Anim*)((char*)body + body->offset))->Thunk_AnimSlerpTransformPose(t, m);
            } else {
                Mat4_Copy(m, body->transform);
            }
            float fx = ray->from[0] - m[12], fy = ray->from[1] - m[13], fz = ray->from[2] - m[14];
            m_localRay[0] = m[0]*fx + m[1]*fy + m[2]*fz;
            m_localRay[1] = m[4]*fx + m[5]*fy + m[6]*fz;
            m_localRay[2] = m[8]*fx + m[9]*fy + m[10]*fz;
            m_localRay[3] = 0.0f;
            float tx = ray->to[0] - m[12], ty = ray->to[1] - m[13], tz = ray->to[2] - m[14];
            m_localRay[4] = m[0]*tx + m[1]*ty + m[2]*tz;
            m_localRay[5] = m[4]*tx + m[5]*ty + m[6]*tz;
            m_localRay[6] = m[8]*tx + m[9]*ty + m[10]*tz;
            m_localRay[7] = 0.0f;
            m_localRay[8] = *(float*)&ray->filter;
            body->shape->vf0C(m_localRay, body, res);
        }
    }
    return *(float*)(res + 4);
}
