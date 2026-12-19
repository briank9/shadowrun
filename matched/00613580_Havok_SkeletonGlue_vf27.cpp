// FUNCTION: 0x00613580

struct HandleEntry {
    void* ptr;
    int handle;
};
extern "C" HandleEntry g_HandleTable[]; // 0x11e8cf0

struct Mat3x4 {
    float r0[4];
    float r1[4];
    float r2[4];
    float pos[4];
};

extern "C" void __cdecl Matrix_CopyTransform(Mat3x4* out, const void* src); // 0x609f40

struct RayInput {
    float from[4]; // 0x00
    float to[4];   // 0x10
    int i20;       // 0x20
    float f24;     // 0x24
    unsigned short s26; // 0x26
};

struct RayOutput {
    float from[4]; // 0x00
    float to[4];   // 0x10
    float f20;     // 0x20
};

struct ChildVtbl {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void castRay(RayOutput* out, void* childObj, void* a4); // 0x0c
};

struct ChildWrapper {
    char pad00[0x10];
    ChildVtbl* obj;    // 0x10
    char pad14[4];
    Mat3x4* transform; // 0x18
};

struct SkeletonTarget {
    char pad00[0x250];
    char* boneMatrices; // 0x250
};

struct SkeletonOwner {
    char pad00[0x04];
    short id;           // 0x04
    char pad06[0x5a];
    int targetHandle;   // 0x60
};

struct SkeletonGlue {
    char pad00[0x14];
    int ownerHandle;    // 0x14
    char pad18[0x08];
    unsigned char flag20; // 0x20
    char pad21[3];
    int count;          // 0x24
    char pad28[4];
    ChildWrapper** children; // 0x2c
    char pad30[4];
    int* boneIndices;   // 0x34

    virtual void vf00();
    void castRay(void* a1, RayOutput* out, const RayInput* in, void* a4);
};

static __forceinline void* lookupHandle(int handle) {
    unsigned int idx = (unsigned int)handle & 0xffffu;
    if (g_HandleTable[idx].handle == handle) {
        return g_HandleTable[idx].ptr;
    }
    return 0;
}

void SkeletonGlue::castRay(void* a1, RayOutput* out, const RayInput* in, void* a4) {
    (void)a1;
    SkeletonOwner* owner = (SkeletonOwner*)lookupHandle(ownerHandle);
    SkeletonTarget* target = (SkeletonTarget*)lookupHandle(owner->targetHandle);
    if (owner->id != (short)in->s26) {
        for (int i = 0; i < count; ++i) {
            Mat3x4 mat;
            Matrix_CopyTransform(&mat, target->boneMatrices + boneIndices[i] * 0x30);
            ChildWrapper* cw = children[i];
            float dx = (float)((double)in->from[0] - (double)mat.pos[0]);
            float dy = (float)((double)in->from[1] - (double)mat.pos[1]);
            float dz = (float)((double)in->from[2] - (double)mat.pos[2]);
            out->from[0] = (float)((double)mat.r0[1] * (double)dy + (double)mat.r0[0] * (double)dx + (double)mat.r0[2] * (double)dz);
            out->from[1] = (float)((double)mat.r1[1] * (double)dy + (double)mat.r1[0] * (double)dx + (double)mat.r1[2] * (double)dz);
            out->from[2] = (float)((double)mat.r2[1] * (double)dy + (double)mat.r2[0] * (double)dx + (double)mat.r2[2] * (double)dz);
            out->from[3] = 0.0f;

            float dx2 = (float)((double)in->to[0] - (double)mat.pos[0]);
            float dy2 = (float)((double)in->to[1] - (double)mat.pos[1]);
            float dz2 = (float)((double)in->to[2] - (double)mat.pos[2]);
            out->to[0] = (float)((double)mat.r0[1] * (double)dy2 + (double)mat.r0[0] * (double)dx2 + (double)mat.r0[2] * (double)dz2);
            out->to[1] = (float)((double)mat.r1[1] * (double)dy2 + (double)mat.r1[0] * (double)dx2 + (double)mat.r1[2] * (double)dz2);
            out->to[2] = (float)((double)mat.r2[1] * (double)dy2 + (double)mat.r2[0] * (double)dx2 + (double)mat.r2[2] * (double)dz2);
            out->to[3] = 0.0f;

            out->f20 = in->f24;
            if (flag20 == 0) {
                cw->transform = &mat;
            }
            cw->obj->castRay(out, &cw->obj, a4);
        }
    }
}
