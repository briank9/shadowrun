// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends an atom that changes a constraint to its chain and adds its needs to the sizes for the solver.
// NAME: hkWorldConstraintUtil_addModifier_00adf1f0
// FILLER: no-code knob: U(x) is a compiled-away use of x that raises its register priority
struct Node {
    unsigned short type;        // +0
    char pad_2[0xe];
    unsigned short key;         // +0x10
    union { unsigned short link; unsigned char flags; };        // +0x12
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
struct Info { void Apply(Owner* o, Tmp* t);  /* 0xad0b20 */ virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Out { char pad[0xc]; Node* n; unsigned short w; };
struct NodeX : Node {
    int Make(Tmp* t);                       // 0xad3670
};

static __forceinline bool insertNode(Owner* o, NodeX* n, Node* cur, Node* mark) { if (n->type == 0x1a && cur) { n->next = cur->next; n->link = cur->link; cur->next = n; cur->link = n->key; return true; } o->head = n; if (mark) { n->next = *(Node**)((char*)mark + 0xc); n->link = *(unsigned short*)((char*)mark + 0x10); *(Node**)((char*)mark + 0xc) = n; *(unsigned short*)((char*)mark + 0x10) = n->key; return true; } Tmp t; o->prov->Get(&t); n->next = (Node*)t.next; n->link = t.f; return false; }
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
    if (!insertNode(o, n, cur, mark)) return; if (mark) {
        Tmp t; t.a = 0; t.b = 0; t.c = 0; t.d = 0;
        int fl = n->Make(&t);
        info->Apply(o, &t);
        Node* m2 = o->tailMark; if (m2) { *((char*)m2 + 0x12) |= fl; U(o) } // FILLER: see the header
    }
}
