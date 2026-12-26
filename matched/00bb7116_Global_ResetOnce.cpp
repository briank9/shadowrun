// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Frees the object for painting letters that was kept for the next time (01988f4c).
// NAME: Rasterizer_FreeCached
struct Node { int data; void* payload; Node* next; };
struct Raster {
    char pad0[0x18];
    Node *a, *b;
    char pad1[0x94];
    Node *c, *d;
    void* buffer;
    int capacity;
    void* scratch;
};
extern Raster* g_cached;
extern void __stdcall freeMemory(void*);
static __declspec(noinline) void freeList(Node* node) {
    while (node) {
        Node* next = node->next;
        freeMemory(node->payload);
        freeMemory(node);
        node = next;
    }
}

static __declspec(noinline) void Obj_ReleaseListsAndFree(Raster* raster) {
    if (!raster) return;
    if (!g_cached) {
        g_cached = raster;
        return;
    }
    freeList(raster->a);
    freeList(raster->b);
    freeList(raster->c);
    freeList(raster->d);
    if (raster->buffer) freeMemory(raster->buffer);
    if (raster->scratch) freeMemory(raster->scratch);
    freeMemory(raster);
}

void releaseRaster(Raster* raster) {
    Obj_ReleaseListsAndFree(raster);
}

// FUNCTION: 00bb7116
void Global_ResetOnce() {
    if (g_cached) {
        Raster* r = g_cached;
        g_cached = (Raster*)-1;
        Obj_ReleaseListsAndFree(r);
        g_cached = 0;
    }
}
