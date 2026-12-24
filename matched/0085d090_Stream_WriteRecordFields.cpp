// STATUS: MATCH
// DOES: [Network] Adds the type, group and state of one object to the checksum of a world update.
// NAME: NetUpdate_AddToChecksum
unsigned Crc32_Update(const void* p, unsigned n, unsigned* crc);

struct Stream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Seek(int pos);
    int mode;
    bool f8;
    char* buf;
    char* cur;
    char* f14;
    unsigned size;
    Stream& vf09(const void* data, unsigned total, unsigned elemSize);
};

struct DynamicStream : Stream {
    int f1c, f20;
    DynamicStream(unsigned n);
    ~DynamicStream();
};

struct TreeNode {
    char pad_0[8];
    unsigned flags;
    bool IsAncestorOf(TreeNode* other);
};
extern TreeNode* g_treeRoot;

struct Pair8 { int a, b; };
extern Pair8 g_defaultPair;

struct Obj {
    int f0;
    unsigned short type;
    TreeNode* node;
    char pad_c[0x20 - 0xc];
    Pair8 pair;
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Thing {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual int Get44(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual bool Is54();
    char pad_4[0x190 - 4];
    unsigned handle;
    char pad_194[0x1e4 - 0x194];
    int f1e4;
};

// FUNCTION: 0085d090
unsigned __stdcall Stream_WriteRecordFields(Thing* t, unsigned crc) {
    Obj* o = Resolve(&g_HandleTable[t->handle & 0xffff], t->handle);
    unsigned type = 0;
    unsigned flags = 0;
    Pair8 pair = g_defaultPair;
    if (o) {
        if (o->node->IsAncestorOf(g_treeRoot)) {
            type = o->type;
            if (o->node->IsAncestorOf(g_treeRoot))
                pair = o->pair;
        }
        flags = o->node->flags & 0xfff;
    }
    int value = t->f1e4;
    if (!t->Is54()) {
        value = 0;
        type = 0;
    }
    DynamicStream s(0x16);
    s.vf09(&type, 2, 2);
    s.vf09(&flags, 4, 4);
    s.vf09(&pair, 8, 8);
    s.vf09(&value, 4, 4);
    int extra = t->Get44();
    s.vf09(&extra, 4, 4);
    Stream* st = &s;
    st->Seek(0);
    s.mode = -0x14;
    return Crc32_Update(s.cur, 0x16, &crc);
}
