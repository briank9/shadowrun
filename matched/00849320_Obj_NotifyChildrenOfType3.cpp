// STATUS: MATCH
// DOES: [AI] Passes a notice on to the behaviour and the rules of a squad.
// NAME: sr::srSquad::ForwardNotice
extern void* DAT_01959718;

struct Tree {
    bool IsAncestorOf(void* x);
};

struct Child {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual int GetType(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void Notify(int a, int b, int c);
    int pad_4;
    Tree* tree;
};

struct PtrVec {
    int alloc;
    Child** first;
    Child** last;
    Child** end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
};

struct Obj {
    char pad_0[0xec];
    Child* owner;          // +0xec
    char pad_f0[0xc];
    PtrVec children;       // +0xfc
    void NotifyChildrenOfType3(int a, int b, int c);
};

// FUNCTION: 00849320
void Obj::NotifyChildrenOfType3(int a, int b, int c)
{
    if (children.size() != 0) {
        for (Child** it = children.first; it != children.last; ++it) {
            Child* ch = *it;
            if (ch->GetType() == 3)
                ch->Notify(a, b, c);
        }
    }
    Child* o = owner;
    if (o && o->tree->IsAncestorOf(DAT_01959718))
        o->Notify(a, b, c);
}
