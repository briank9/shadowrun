// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Background job that creates the buffer on the graphics card for one piece of a shape from the loaded data.
// NAME: ChunkyPrimitive_CreateBufferJob
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_011e86d8;

struct Node {
    int pad_0[6];
    int f18;
    int Get() const { return f18; }
};
struct AttachObj {
    int pad_0[3];
    AttachObj(Node* parent, int v);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct Entry {
    int pad_0[6];
    AttachObj* obj;   // 0x18
    int pad_1c;
};
struct Owner {
    char pad_0[0x120];
    Entry* entries;
};
struct Ctx {
    int pad_0[2];
    Node* node;       // 0x08
    int pad_c;
    Owner* owner;     // 0x10
    int index;        // 0x14
};
struct Req {
    Ctx* ctx;
    void Release();
};

// FUNCTION: 00573720
int Req_AttachNode(Req* r)
{
    Ctx* c = r->ctx;
    Owner* o = c->owner;
    Node* n = c->node;
    int i = c->index;
    Entry* e = &o->entries[i];
    e->obj = new AttachObj(n, n->Get());
    r->Release();
    return 0;
}
