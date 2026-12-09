// STATUS: 76.8% hr/node stack slots swapped (-8/-4 vs -4/-8) and the success block is laid out before the cleanup loop body instead of last
// FLAGS: /O1 /Oy- /Gy
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
void __stdcall SafeFree_Object(void* p);                  // 0x427720
void* __stdcall Mem_Realloc(void* p, unsigned size);      // 0x427740
int __stdcall Release_IfNotNull(void* p);                 // 0x427760

struct Node {
    char pad_0[0x14];
    Node* next;            // +0x14
    char pad_18[0x8];
    unsigned short s20;    // +0x20
    unsigned short s22;    // +0x22
    unsigned short s24;    // +0x24
    unsigned short s26;    // +0x26
};

struct IObj { virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall Release(); };

struct Chunk {
    IObj* obj;
    Node* first;
    Chunk() { obj = 0; first = 0; }
    static void* operator new(unsigned sz) { return Mem_AllocWithFloatConst(sz); }
};

struct Pool {
    void AcquireNode(Node** out);     // 0xba85c4
    void PushOrRelease(Node* n);      // 0xba74e3
};
extern Pool g_pool;

struct Table {
    char pad_0[0x38];
    unsigned short size38;   // +0x38
    char pad_3a[0x6];
    Chunk** chunks;          // +0x40
    unsigned short count44;  // +0x44
    unsigned short id46;     // +0x46
    unsigned short total48;  // +0x48
    int Call(unsigned short a, unsigned short b, Chunk* c);  // 0xba7795
    void InsertAfter(Node* n, Chunk* c);                     // 0xba7e4d
    void Unlink(Node* n);                                    // 0xba7e11
    void InsertSortedByKey(Node* n);                         // 0xba8959
    int BuildChunkedEntries();
};

// FUNCTION: 00ba8d95
int Table::BuildChunkedEntries()
{
    int hr;
    {
    Node* node = 0;
    Node* n;
    Chunk* c = new Chunk;
    if (c == 0) {
        hr = 0x8007000e;
    } else {
        hr = Call(id46, total48, c);
        if (hr >= 0) {
            for (int i = 0; i < total48 / size38; i++) {
                g_pool.AcquireNode(&node);
                n = node;
                if (n == 0) goto fail;
                n->s20 = 0;
                n->s22 = size38 * i;
                n->s24 = id46;
                n->s26 = size38;
                InsertAfter(n, c);
            }
            Release_IfNotNull(chunks);
            {
                Chunk** p = (Chunk**)Mem_Realloc(chunks, count44 * 4 + 4);
                if (p == 0) {
                    Release_IfNotNull(chunks);
                } else {
                    chunks = p;
                    p[count44] = c;
                    count44++;
                    Release_IfNotNull(chunks);
                    for (n = c->first; n != 0; n = n->next)
                        InsertSortedByKey(n);
                    return 0;
                }
            }
fail:
            hr = 0x8007000e;
        }
        if (c->obj != 0) {
            c->obj->Release();
            for (n = c->first; n != 0; n = node) {
                node = n->next;
                Unlink(n);
                g_pool.PushOrRelease(n);
            }
        }
        SafeFree_Object(c);
    }
    }
    return hr;
}
