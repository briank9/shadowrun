// STATUS: MATCH
// DOES: [App] Asks for the next game state as soon as the wanted one is reached.
// NAME: sr::srApplication::OnStateReached
extern int g_arg0x1942de0;

struct SrApp {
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
    virtual void v19();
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
    virtual void v45(void* a);
    virtual void v46();
    virtual void v47();
    virtual void v48();
    char pad_4[0xd4 - 4];
    int f_d4;
    int f_d8;
    void vf2F();
};

// FUNCTION: 007cd1a0
void SrApp::vf2F() {
    v48();
    if (f_d8 == f_d4) {
        v45(&g_arg0x1942de0);
    }
}
