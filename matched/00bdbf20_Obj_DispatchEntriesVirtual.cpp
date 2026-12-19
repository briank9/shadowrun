// FUNCTION: 00bdbf20
// FLAGS: /O2 /Gy /EHsc
struct Handler {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Dispatch(void* entry);
};
struct Node {
    int f0;
    signed char type;
};
struct Entry {
    Node* a;
    Node* b;
};
struct Table {
    Handler* handlers[8][8];
    void DispatchAll(Entry* entries, int count);
};
void Table::DispatchAll(Entry* entries, int count) {
    while (--count >= 0) {
        Node* a = entries->a;
        Node* b = entries->b;
        int idx = a->type * 8 + b->type;
        handlers[0][idx]->Dispatch(entries);
        ++entries;
    }
}
