// STATUS: MATCH
// DOES: [Animation] Adds the poses of the overlays, such as shots, to the pose of the weapon.
// NAME: sr::WeaponAnimStateEngine::AddOverlayPoses
struct Ctx {
    void Push(float w);
    void Pop();
};
struct Node {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void Apply(Ctx* c, float w, int f);
};
struct Owner {
    char pad[0x90];
    Node* n90;
    Node* n94;
    Node* n98;
    Node* n9c;
    void Run(Ctx* c, float w);
};

static inline void Do(Node* n, Ctx* c, float w)
{
    if (n) {
        c->Push(w);
        n->Apply(c, 1.0f, 0);
        c->Pop();
    }
}

// FUNCTION: 008c23d0
void Owner::Run(Ctx* c, float w)
{
    Do(n94, c, w);
    Do(n98, c, w);
    Do(n9c, c, w);
    Do(n90, c, w);
}
