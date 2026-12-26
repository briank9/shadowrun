// STATUS: pending
// DOES: [Physics] Probably: tells the game object behind a body that the body has woken up (virtual function 39 of the object stored with the body as property 0).
// NAME: Havok::ActivationListener::OnActivated
// FUNCTION: 0062e880
struct Target {
    void* vtbl;
};
struct Ref {
    struct V {
        virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
        virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
        virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
        virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
        virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
        virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
        virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
        virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
        virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
        virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    };
    V* p;
    int pad;
};
struct Listener {
    void getRef(Ref* out, int flag);
    void vf01(Listener* other);
};
void Listener::vf01(Listener* other) {
    Ref r;
    other->getRef(&r, 0);
    r.p->v39();
}
