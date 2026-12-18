// FUNCTION: 00adf0a0
// FLAGS: /O2 /Gy

struct Node {
    unsigned short type;
    unsigned char pad[0xe];
    unsigned short size;
    unsigned short flags;
    Node* next;
    void FillBuf(int* out);
};

struct Extra {
    int id;
    int pad[2];
    Node* head;
    unsigned short flags;
};

struct Container {
    int pad[4];
    Node* head;
    int pad2[5];
    Extra* extra;
};

struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void MarkDirty();
    void Notify(int id, int* buf);
};

struct Allocator {
    void Free(void* p, int size, int tag);
};
extern unsigned int g_tlsIdx;
extern Allocator* (__stdcall *g_TlsGetValue)(unsigned int);

void __cdecl Havok_FUN_00adf0a0(Container* c, Mgr* m, int key) {
    m->MarkDirty();
    Node* cur = c->head;
    if (!cur) return;
    Extra* ext = c->extra;
    Node* next = cur->next;
    if (cur->type == key) {
        if (ext) {
            ext->head = next;
            ext->flags = cur->flags;
        }
        c->head = (next->type >= 0x17) ? next : 0;
    } else {
        Node* prev = cur;
        if (next->type < 0x17) return;
        for (;;) {
            cur = next;
            if (cur->type == key) break;
            prev = cur;
            next = cur->next;
            if (next->type < 0x17) return;
        }
        prev->next = cur->next;
        prev->flags = cur->flags;
    }
    if (ext) {
        int buf[4];
        buf[0] = 0; buf[1] = 0; buf[2] = 0; buf[3] = 0;
        cur->FillBuf(buf);
        m->Notify(ext->id, buf);
    }
    g_TlsGetValue(g_tlsIdx)->Free(cur, cur->size, 0x2a);
}
