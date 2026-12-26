// STATUS: MATCH
// DOES: [Memory] Gets the memory for a section of the fast heap and links all its blocks into the free list.
// NAME: HeapSection_Init
struct Arena {
    void* Allocate(int nbytes);
};
struct Ctx {
    char pad_0[0x28];
    Arena* m_arena;
    Arena& getArena() { return *m_arena; }
};
struct Pool;
struct Node {
    Node* next;
    Pool* owner;
    Arena* arena;
    char pad_c[3];
    char tag;
};
struct Pool {
    int pad_0;
    char* m_mem;
    char* m_free;
    int m_elemSize;
    int m_count;
    Ctx* m_ctx;
    void Init(int elemSize, int count, Ctx* ctx);
};

// FUNCTION: 00bc7b20 ?Init@Pool@@QAEXHHPAUCtx@@@Z
void Pool::Init(int elemSize, int count, Ctx* ctx)
{
    if (m_mem != 0) {
        m_mem = 0;
        m_free = 0;
        m_elemSize = 0;
        m_count = 0;
        m_ctx = 0;
    }
    Arena* arena = ctx->m_arena;
    m_elemSize = elemSize;
    int stride = elemSize + 16;
    m_ctx = ctx;
    m_count = count;
    m_mem = (char*)ctx->getArena().Allocate(stride * count);
    int last = count - 1;
    int i = 0;
    for (; i < last; i++) {
        Node* n = (Node*)(m_mem + i * stride);
        n->owner = this;
        n->tag = 0x7f;
        n->arena = arena;
        n->next = (Node*)(m_mem + (i + 1) * stride);
    }
    Node* n = (Node*)(m_mem + i * stride);
    n->owner = this;
    n->arena = arena;
    n->tag = 0x7f;
    n->next = 0;
    m_free = m_mem;
}
