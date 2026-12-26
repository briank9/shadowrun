// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a sound object by its number, calls one of its virtual functions (byte offset 0xd4, or slot 53) with the given value and returns the result.
// NAME: Wwise::Node_CallById
struct Node {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52();
    virtual int v53(int arg);
};
struct Sub {
    Node* GetNode(int id);
};
struct Mgr {
    int pad;
    Sub sub;
};
extern Mgr* g_mgr;
// FUNCTION: 0099e430
int __stdcall Wwise_CallNodeV53(int id, int arg) {
    Node* n = g_mgr->sub.GetNode(id);
    int r = n->v53(arg);
    n->Release();
    return r;
}
