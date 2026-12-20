// STATUS: 2.4% (NOFILE -> 2.4%) Real full translation of Havok 4-wide unrolled pose/flag update loop (6 compiled versions).
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct Vec4 { float x, y, z, w; };
struct Pose { Vec4 t; Vec4 r; Vec4 s; }; // sizeof == 0x30
struct Bone {
    int pad0;
    unsigned char flag4;
};
struct Skeleton {
    int pad0;
    short* parents;    // +0x04
    int pad8;
    Bone** bones;      // +0x0c
    int numBones;      // +0x10
    Pose* refPoses;    // +0x14
};
struct PoseObj {
    Skeleton* skel;         // +0x00
    Pose* outPoses;         // +0x04
    char pad8[0x1c - 0x08];
    unsigned char* flags;   // +0x1c
    int numFlags;           // +0x20

    void Helper_a436f0();
    __forceinline void UpdateOne(int i) {
        if (skel->bones[i]->flag4) {
            outPoses[i].t = skel->refPoses[i].t;
            flags[i] |= 2;
            flags[i] |= 4;
        } else {
            short p = skel->parents[i];
            if (p != -1 && (flags[p] & 4)) {
                flags[i] |= 2;
                flags[i] |= 4;
            }
        }
    }
    void Update();
};

// FUNCTION: 0x00a43d50
void PoseObj::Update() {
    int n = skel->numBones;
    Helper_a436f0();
    int i = 0;
    for (; i < n - 3; i += 4) {
        UpdateOne(i);
        UpdateOne(i + 1);
        UpdateOne(i + 2);
        UpdateOne(i + 3);
    }
    for (; i < n; ++i) {
        UpdateOne(i);
    }
    for (i = 0; i < numFlags; ++i) {
        flags[i] &= ~0x1c;
    }
}
