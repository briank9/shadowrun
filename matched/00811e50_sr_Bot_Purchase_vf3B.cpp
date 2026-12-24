// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to shop: in the buy time, or once in the first five seconds after it.
// NAME: sr::Bot_Purchase::GetDesire
struct Manager {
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
    virtual bool accepts(int id);
    double elapsed();
    char pad[0xA8 - 4];
    int state;
};
extern Manager* g_manager;
struct Table { int lookup(); };
struct Owner {
    char pad[0x2E0];
    Table table;
};
struct Handle {
    int fields[3];
    Owner* get();
};
struct Bot_Purchase {
    char pad[0x20];
    Handle owner;
    float weight;
    char pad2[0x49 - 0x30];
    bool done;
    char pad3[6];
    bool blocked;
    float vf3B();
};

// FUNCTION: 00811e50
float Bot_Purchase::vf3B() {
    Manager* manager = g_manager;
    if (manager->state == 2)
        return weight;
    if (!blocked && !done) {
        Owner* target = owner.get();
        int id = target->table.lookup();
        if (id && manager->accepts(id) && manager->elapsed() < 5.0)
            return weight;
    }
    return 0.0f;
}
