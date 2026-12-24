// STATUS: MATCH
// DOES: [Animation] Moves the body animation of a character on by a time and notes the end of a movement on the ground.
// NAME: sr::srBipedAnimStateEngine::Advance
struct Target {
    char pad_0[0x39c];
    char flag_39c;
};
struct Handle {
    Target* Resolve();
};
namespace sr {
struct srBipedAnimStateEngine {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void Update(float dt);   // 0x74
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual bool IsGrounded();       // 0x94
    char pad_4[0x50];
    int index_54;
    char pad_58[0xc];
    int field_64;
    char pad_68[0xc];
    bool field_74;
    char pad_75[3];
    Handle h_78;
    bool IsInActiveSlot();
    int Level();
    bool vf26(float dt);
};
}
// FUNCTION: 008c5ce0
bool sr::srBipedAnimStateEngine::vf26(float dt) {
    if (IsInActiveSlot()) return false;
    bool g = IsGrounded();
    int lvl = Level();
    if ((index_54 == -1 || index_54 == -2) && field_64 == 0 && g) {
        if (Level() >= 0x17) field_74 = true;
    }
    Update(dt);
    Target* t = h_78.Resolve();
    if (lvl >= 0 && g) t->flag_39c = 0;
    return true;
}
