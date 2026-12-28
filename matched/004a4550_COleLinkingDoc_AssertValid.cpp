// STATUS: MATCH
// FUNCTION: 004a4550
// FLAGS: /Od /Gy
// DOES: [Animation] Marks the change of animation as paused, then does the same for the linked transition at offset 0x94, if there is one.
// NAME: Anim::AnimTransition::Pause
struct Member {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10();
    virtual void v11();
};
struct Base {
    void AssertValid();
};
struct COleLinkingDoc : public Base {
    unsigned char pad[0x94];
    Member* m94;
    void AssertValid();
};
void COleLinkingDoc::AssertValid() {
    Base::AssertValid();
    if (m94 != 0) {
        m94->v11();
    }
}
