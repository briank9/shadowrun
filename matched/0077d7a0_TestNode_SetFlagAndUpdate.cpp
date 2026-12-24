// STATUS: MATCH
// DOES: [Player] Removes a player when the game world shuts down, after it let go of its character if that is asked for.
// NAME: Player_Shutdown
struct Handle {
    unsigned value;
    void* Resolve();
};

struct TestNode {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void SetTarget(void* target);
    virtual void ClearTarget();
    char pad4[0x11c - 4];
    Handle handle;
    char pad120[0x218 - 0x120];
    bool active;
    bool updateTarget;
};

struct Node : TestNode {
    void SetFlagAndUpdate();
};

// FUNCTION: 0077d7a0
void Node::SetFlagAndUpdate() {
    active = true;
    if (updateTarget) {
        void* target = handle.Resolve();
        if (target)
            SetTarget(target);
        else
            ClearTarget();
    }
    TestNode::vf07();
}
