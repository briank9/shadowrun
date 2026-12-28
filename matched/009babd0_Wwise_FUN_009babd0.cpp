// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a curve by which a setting of the effect follows a game parameter, instead of an older one for the same setting, and passes it on; returns 2 without memory.
// NAME: Wwise::Node_AddEffectCurve_009babd0
// FUNCTION: 009babd0

struct SubObj {
    int Assign(int a6, int a7, int a5);
};

struct Node {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    SubObj m_10;
};

struct NodePool {
    Node* Alloc();
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void Submit(Node* pNode);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void OnPrepare(int a1, int a3, int a4);

    int pad04[8];
    NodePool m_pool_24;

    int Wwise_FUN_009babd0(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};

int Obj::Wwise_FUN_009babd0(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    int eResult = 1;
    OnPrepare(a1, a3, a4);
    Node* pNode = m_pool_24.Alloc();
    if (pNode) {
        pNode->m_00 = a1;
        pNode->m_04 = a2;
        pNode->m_08 = a3;
        pNode->m_0c = a4;
        if (a6 && a7) {
            eResult = pNode->m_10.Assign(a6, a7, a5);
        }
        Submit(pNode);
        return eResult;
    }
    return 2;
}
