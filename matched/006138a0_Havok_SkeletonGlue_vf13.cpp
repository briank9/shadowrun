// TARGET: 0x006138a0
// FUNCTION: 0x006138a0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /arch:SSE2
// NAME: Havok::SkeletonGlue::vf13

struct Vec4 { float x, y, z, w; };
struct BoneMat { float m[9]; float x, y, z; };
struct Body {
    unsigned char pad00[0x2c];
    unsigned int mask; // 0x2c
};
struct HandleObj {
    unsigned char pad00[0x250];
    BoneMat* bones; // 0x250
};
struct Msg {
    int pad00;
    unsigned short id; // 0x04
};

extern "C" {
    void hk_00619b90(void* self, void* a, Msg* b);
    HandleObj* Handle_ResolveObject(void* self);
    void Vec_AddUnique(int a, void* b, int c);
    void Struct_CopyWithZeroTail(Vec4* dst, const float* src);
    void Matrix3x3_ToQuaternion(const BoneMat* m, Vec4* out);
    void Vec4_Copy(void* dst, const Vec4* src);
    void hk_00ab3530(Body* b, const Vec4* pos);
    void hk_00ab3560(Body* b, const void* rot);
    void Sim_StepBodyGuarded(Body* b, int flag);
}

struct SkeletonGlue {
    unsigned char pad00[0x20];
    unsigned char m_step; // 0x20
    unsigned char pad21[3];
    int m_count;          // 0x24
    int pad28;
    Body** m_bodies;      // 0x2c
    int pad30;
    int* m_boneIdx;       // 0x34

    void vf13(void* a, Msg* b);
};

void SkeletonGlue::vf13(void* a, Msg* b) {
    hk_00619b90(this, a, b);
    if (m_count > 0) {
        unsigned short id = b->id;
        unsigned int base = m_bodies[0]->mask;
        HandleObj* obj = Handle_ResolveObject(this);
        for (int i = 0; i < m_count; ++i) {
            Body* body = m_bodies[i];
            body->mask = (base & 0x1f) | ((unsigned int)id << 16);
            Vec_AddUnique(0, this, 0);
            const BoneMat* bm = &obj->bones[m_boneIdx[i]];
            float pos3[3] = { bm->x, bm->y, bm->z };
            Vec4 pos4, q;
            char rotBuf[28];
            Struct_CopyWithZeroTail(&pos4, pos3);
            Matrix3x3_ToQuaternion(bm, &q);
            Vec4_Copy(rotBuf, &q);
            hk_00ab3530(body, &pos4);
            hk_00ab3560(body, rotBuf);
            if (m_step != 0) {
                Sim_StepBodyGuarded(body, 1);
            }
        }
    }
}
