// STATUS: MATCH
// DOES: [Animation] Returns the number of the state that the running transition comes from, or -1 when there is none.
// NAME: Anim::AnimStateEngine::GetSourceState
// FUNCTION: 0x004af830
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual int vf29();
};
struct Sub {
    Inner* GetInner();
};
struct Holder {
    Inner* GetA();
    Sub* GetB();
};
struct Owner {
    char pad[0x64];
    Holder* m_h;
    int GetVal();
};
int Owner::GetVal() {
    Holder* h = m_h;
    if (h) {
        Inner* a = h->GetA();
        if (a) return a->vf29();
        Sub* b = h->GetB();
        if (b) {
            Inner* c = b->GetInner();
            if (c) return c->vf29();
        }
    }
    return -1;
}
