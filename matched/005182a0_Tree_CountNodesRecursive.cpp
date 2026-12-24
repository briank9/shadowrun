// STATUS: MATCH
// DOES: [Animation] Counts a joint and all joints below it.
// NAME: Adept::JointElement::CountJoints
struct Node {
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
    virtual int childCount();
    virtual unsigned char itemCount();
    char padding[0x188 - 4];
    int index;
    char gap[0x1d4 - 0x18c];
    Node** children;

    void count(unsigned char*, unsigned char*, unsigned char*);
};

// FUNCTION: 005182a0
void Node::count(unsigned char* nodes, unsigned char* items, unsigned char* indexed) {
    ++*nodes;
    int n = childCount();
    *items += itemCount();
    if (index >= 0)
        ++*indexed;
    for (unsigned short i = 0; i < n; ++i)
        children[i]->count(nodes, items, indexed);
}
