// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [Font] Goes on to the next row when painting a letter: takes in edges that start, moves the active ones and keeps them sorted from left to right.
// NAME: Rasterizer_AdvanceEdges
struct Node {
    Node* next;     // +0
    Node* prev;     // +4
    short f8;
    short cnt;      // +0xa
    short* cur;     // +0xc
    short* end;     // +0x10
    int val;        // +0x14
    int step;       // +0x18
};

struct Ctx {
    char pad_0[0x30];
    Node head;      // +0x30
    Node tail;      // +0x4c
    char pad_68[0xa0 - 0x68];
    Node* active;   // +0xa0
    Node* freeList; // +0xa4
};

static __declspec(noinline) Node* List_PushFreeNode(Node* n, Ctx* c)
{
    Node* next = n->next;
    n->prev->next = next;
    n->next->prev = n->prev;
    n->next = c->freeList;
    c->freeList = n;
    return next;
}

// FUNCTION: 00bb7274
void Timeline_AdvanceEvents(Ctx* c, short y)
{
    while (c->active->cur[1] <= y) {
        Node* n = c->active;
        c->active = n->next;
        n->prev->next = n->next;
        n->next->prev = n->prev;
        Node* p = &c->head;
        while (n->val > p->next->val)
            p = p->next;
        n->next = p->next;
        n->prev = p;
        p->next->prev = n;
        p->next = n;
    }
    Node* n = c->head.next;
    while (n != &c->tail) {
        if (--n->cnt != 0) {
            n->val += n->step;
        } else {
            short* s = n->cur;
            if (s == n->end) {
                n = List_PushFreeNode(n, c);
                continue;
            }
            int dv = s[2] - s[0];
            int dy = y - s[1];
            int len = s[3] - s[1];
            n->val = s[0] * 0x10000 + 0x8000;
            int st = dv;
            if (st != 0)
                st = (st << 16) / len;
            n->step = st;
            n->cnt = (short)len;
            if (dy != 0) {
                n->val += st * dy;
                n->cnt = (short)(len - dy);
            }
            n->cur = s + 2;
        }
        Node* next = n->next;
        while (n->val < n->prev->val) {
            Node* p = n->prev;
            p->next = n->next;
            n->next->prev = p;
            p->prev->next = n;
            n->prev = p->prev;
            n->next = p;
            p->prev = n;
        }
        n = next;
    }
}
