// STATUS: MATCH
// DOES: [Animation] Resets the skeleton target to an identity transform when the glue is active.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0x00612bb0 ?vf12@SkeletonGlue@@QAEXH@Z
extern "C" float kOne; extern "C" float kZero;
struct __declspec(align(16)) Mat4x3 {
    float m[4][3];
    void Row(int i, float a, float b, float c) { m[i][0] = a; m[i][1] = b; m[i][2] = c; }
    void Id() { Row(0, kOne, kZero, kZero); Row(1, kZero, kOne, kZero); Row(2, kZero, kZero, kOne); Row(3, kZero, kZero, kZero); }
};

struct TargetObj {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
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
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual void q5();
    virtual void q6();
    virtual void q7();
    virtual void q8();
    virtual void q9();
    virtual void q10();
    virtual void q11();
    virtual void q12();
    virtual void q13();
    virtual void q14();
    virtual void q15();
    virtual void q16();
    virtual void q17();
    virtual void q18();
    virtual void q19();
    virtual void q20();
    virtual void q21();
    virtual void q22();
    virtual void q23();
    virtual void q24();
    virtual void q25();
    virtual void q26();
    virtual void q27();
    virtual void q28();
    virtual void q29();
    virtual void q30();
    virtual void q31();
    virtual void q32();
    virtual void q33();
    virtual void q34();
    virtual void q35();
    virtual void q36();
    virtual void q37();
    virtual void vf98(const Mat4x3* m, TargetObj* a, TargetObj* b);
    void vf12(int unused);
};

void SkeletonGlue::vf12(int) {
    if (active != 0 && flag != 0) {
        Entry* e = table.lookup();
        TargetObj* obj = e->handle.resolve();
        Mat4x3 m;
        m.Id();
        vf98(&m, obj, obj);
        obj->vf5c(-1);
    }
}
