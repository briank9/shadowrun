// STATUS: 48.1% instruction content right; block layout (else-block placed last in original) and movzx vs mov-dx word copy differ
// FLAGS: /O2 /Gy
struct Node {
    unsigned short type;        // +0
    char pad_2[0xe];
    unsigned short key;         // +0x10
    unsigned short link;        // +0x12
    Node* next;                 // +0x14
};
struct Tmp { int a, b, c, d; int next; unsigned short f; };
struct Provider {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void Get(Tmp* t);   // +0x28
};
struct Owner {
    char pad_0[0xc];
    Provider* prov;             // +0xc
    Node* head;                 // +0x10
    char pad_14[0x14];
    Node* tailMark;             // +0x28
};
struct Info { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct Out { char pad[0xc]; Node* n; unsigned short w; };
struct NodeX : Node {
    char Make(Tmp* t);                       // 0xad3670
    void Apply(Owner* o, Tmp* t);            // 0xad0b20
};

// FUNCTION: 00adf1f0
void InsertNode(Owner* o, Info* info, NodeX* n)
{
    info->v5();
    Node* cur = o->head;
    if (!cur) {
        cur = 0;
    } else {
        Node* nx = cur->next;
        while (nx->type >= 0x17) { cur = nx; nx = nx->next; }
    }
    Node* mark = o->tailMark;
    if (!(n->type == 0x1a && cur)) goto other;
    n->next = cur->next;
    n->link = cur->link;
    cur->next = n;
    cur->link = n->key;
common:
    if (mark) {
        Tmp t; t.a = 0; t.b = 0; t.c = 0; t.d = 0;
        char fl = n->Make(&t);
        n->Apply(o, &t);
        if (o->tailMark) *((char*)o->tailMark + 0x12) |= fl;
    }
    return;
other:
    o->head = n;
    if (mark) {
        n->next = *(Node**)((char*)mark + 0xc);
        n->link = *(unsigned short*)((char*)mark + 0x10);
        *(Node**)((char*)mark + 0xc) = n;
        *(unsigned short*)((char*)mark + 0x10) = n->key;
        goto common;
    }
    {
        Tmp t;
        o->prov->Get(&t);
        n->next = (Node*)t.next;
        n->link = t.f;
    }
}
