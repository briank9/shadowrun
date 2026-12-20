// FUNCTION: 00ab2c70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct hkRefObj {
    virtual void dtor(int flags); // +0x0
    unsigned short memSizeAndFlags; // +0x4
    unsigned short refCount;        // +0x6
    void addRef() {
        if (memSizeAndFlags != 0) ++refCount;
    }
    void removeRef() {
        if (memSizeAndFlags != 0 && --refCount == 0) dtor(1);
    }
};
struct hkWorld {
    char pad0[0x7c];
    int locked;          // +0x7c
    int criticalOpCount; // +0x80
    char pad1[4];
    unsigned char flag88; // +0x88
    void queueOp(const void* cmd); // 0xaa4660
    void executePending();         // 0xaa4650
};
struct SetShapeCmd {
    unsigned char op; // +0x0 = 5
    void* entity;     // +0x4
    void* shape;      // +0x8
};
struct hkRigidBody;
extern "C" {
    void __cdecl hkWorld_preSetShape(hkWorld* w, hkRigidBody* b);  // 0xaced10
    void __cdecl hkWorld_postSetShape1(hkWorld* w, hkRigidBody* b); // 0xacc640
    void __cdecl hkWorld_postSetShape2(hkRigidBody* b);             // 0xacc260
    void __cdecl hkWorld_postSetShape3(hkWorld* w, hkRigidBody* b); // 0xaceab0
}
struct hkRigidBody {
    char pad0[0x08];
    hkWorld* world;      // +0x08
    int pad_c;           // +0x0c
    hkRefObj* shape;     // +0x10
    char pad1[0x1c];
    float mass;          // +0x30
    void setShapeInternal(hkRefObj* s, void* out); // 0xab2860
    void updateMass(hkRefObj** s, void* info);     // 0xab27e0
    int setShape(hkRefObj* s);
};
int hkRigidBody::setShape(hkRefObj* s) {
    if (world && world->criticalOpCount != 0) {
        SetShapeCmd cmd;
        cmd.op = 5;
        cmd.entity = this;
        cmd.shape = s;
        world->queueOp(&cmd);
        return 0;
    }
    if (world) {
        ++world->criticalOpCount;
        hkWorld_preSetShape(world, this);
    }
    hkRefObj* oldShape = shape;
    shape = s;
    s->addRef();
    if (oldShape) oldShape->removeRef();
    __declspec(align(16)) char buf[16];
    setShapeInternal(s, buf);
    if (oldShape && mass == -1.0f) {
        mass = 0.0f;
    }
    if (mass > 0.0f) {
        updateMass(&shape, buf);
    }
    if (world) {
        hkWorld_postSetShape1(world, this);
    }
    hkWorld_postSetShape2(this);
    if (world) {
        hkWorld_postSetShape3(world, this);
        if (--world->criticalOpCount == 0 && world->locked != 0 && world->flag88 == 0) {
            world->executePending();
        }
    }
    return 1;
}
