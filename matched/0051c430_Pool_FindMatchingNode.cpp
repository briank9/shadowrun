// STATUS: MATCH
// DOES: [Core] Finds the first object of a list that answers to a given number.
// NAME: HandleList_FindByNumber
struct Node {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual bool Matches(unsigned);
};
struct List {};
struct __declspec(align(8)) Iterator {
    List* list;
    int index;
    void Begin();
    Node* Current();
    void Advance_00480d20();
    Iterator(List* l) : list(l), index(0) { Begin(); }
};
struct Pool {
    char reserved[0x30];
    List list;
    Node* FindMatchingNode(unsigned);
};

// FUNCTION: 0051c430
Node* Pool::FindMatchingNode(unsigned key) {
    Iterator it(&list);
    while (Node* node = it.Current()) {
        it.Advance_00480d20();
        if (node->Matches(key))
            return node;
    }
    return 0;
}
