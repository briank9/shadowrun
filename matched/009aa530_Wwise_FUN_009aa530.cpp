// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Asks the parent object, or without one the mixer bus, for a value (virtual function 27); returns zero when neither exists.
// NAME: Wwise::Node_CallParentOrBus27
// FUNCTION: 0x009aa530

struct WwiseVObj_009aa530 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
};

struct WwiseHolder_009aa530 {
    int pad[4];
    WwiseVObj_009aa530* m_b;
    WwiseVObj_009aa530* m_a;
    int CallV27();
};

int WwiseHolder_009aa530::CallV27() {
    if (m_a) return m_a->v27();
    if (m_b) return m_b->v27();
    return 0;
}
