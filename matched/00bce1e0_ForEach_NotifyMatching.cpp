// STATUS: MATCH
// DOES: [Core] Tells all button bindings of one input that they must be let go before they count again.
// NAME: GenericInput_ResetBindings
// FUNCTION: 00bce1e0 ?ForEach_NotifyMatching@Holder@@QAEXH@Z

struct Node {
    Node* next;
    Node* prev;
    struct Item* val;
};

struct Item {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void vf4(int a);
    int f4;
    int f8;
    int key;
};

struct Holder {
    int pad_0[14];
    Node* head;
    void ForEach_NotifyMatching(int k);
};

void Holder::ForEach_NotifyMatching(int k)
{
    Node* p = head->next;
    if (p != head) {
        do {
            Item* it = p->val;
            if (it->key == k) {
                it->vf4(0);
            }
            p = p->next;
        } while (p != head);
    }
}
