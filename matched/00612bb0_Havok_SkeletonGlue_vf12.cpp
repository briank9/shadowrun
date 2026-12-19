// FUNCTION: 0x00612bb0 ?vf12@SkeletonGlue@@QAEXH@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct __declspec(align(16)) Mat3x4 {
    float m[3][4];
};

struct TargetObj {
    virtual void vf0();
    virtual void vf5c(int a);
};

struct SubHandle {
    TargetObj* resolve(); // 0x4ce200
};

struct Entry {
    char pad[0x60];
    SubHandle handle;
};

struct Table {
    char pad[0xc];
    Entry* lookup(); // 0x5bf270
};

struct SkeletonGlue {
    char pad[0x10];   // 0x04..0x14 (after vptr)
    Table table;      // 0x14..0x20
    char flag;        // 0x20
    char pad2[3];
    int active;       // 0x24
    virtual void vf0();
    virtual void vf98(const Mat3x4* m, TargetObj* a, TargetObj* b);
    void vf12(int unused);
};

void SkeletonGlue::vf12(int) {
    if (active != 0 && flag != 0) {
        Entry* e = table.lookup();
        TargetObj* obj = e->handle.resolve();
        Mat3x4 m;
        m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
        m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
        m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
        vf98(&m, obj, obj);
        obj->vf5c(-1);
    }
}
