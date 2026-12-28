// STATUS: MATCH
// FUNCTION: 00a3d590
// FLAGS: /O2 /Gy /GS-
// DOES: [Animation] Checks the table that maps the bones of one skeleton to another and warns about bones with a locked position that would have to move.
// NAME: hkSkeletonMapper_Validate_00a3d590

#include <math.h>

struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkError;
struct hkOstream {
    int pad[3];
    hkOstream(char* buf, int size);
    ~hkOstream();
    hkOstream& operator<<(const char* s);
    hkOstream& operator<<(float f);
};
struct Bone { const char* name; unsigned char flag4; };
struct Skeleton { unsigned char pad0[0xc]; Bone** bones; int numBones; };
struct Vec3 {
    float x, y, z;
    __forceinline float length3() const {
        float l2 = x * x + y * y + z * z;
        return sqrtf(l2);
    }
};
struct Mapping { short boneA; short boneB; unsigned char pad4[0xc]; Vec3 trans; unsigned char pad1c[0x24]; };
struct SkeletonMapperData { Skeleton* skelA; Skeleton* skelB; Mapping* mappings; int numMappings; };

void __cdecl ValidateMapper(const SkeletonMapperData* data) {
    char buf[512];
    for (int i = 0; i < data->numMappings; i++) {
        Mapping* m = &data->mappings[i];
        Bone* boneA = data->skelA->bones[m->boneA];
        Bone* boneB = data->skelB->bones[m->boneB];
        if (boneB->flag4) {
            float len = m->trans.length3();
            if (len > 0.01f) {
                hkOstream os(buf, 512);
                os << "s0" << boneA->name << "s1" << boneB->name << "s2" << len << "s3";
                g_hkError->message(1, 0xabbaefbf, buf, "file.cpp", 0xeb);
            }
        }
    }
    Skeleton* skelB = data->skelB;
    for (int i = 0; i < skelB->numBones; i++) {
        if (skelB->bones[i]->flag4) return;
    }
    {
        hkOstream os(buf, 512);
        os << "s4";
        g_hkError->message(1, 0xabba77a5, buf, "file.cpp", 0x100);
    }
}
