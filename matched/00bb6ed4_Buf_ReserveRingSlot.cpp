// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out room for some points from the memory blocks of the letter painter; gets a new block when the last one is full.
// NAME: RasterBlocks_Reserve
struct Block { int size; char* data; Block* next; };
extern void* __stdcall Allocate(int);
extern void __stdcall Free(void*);
struct Buffer {
    int minimum, size, available;
    Block* active;
    Block* spare;
};

// FUNCTION: 00bb6ed4 ?Reserve@@YGPADPAUBuffer@@H@Z
static __declspec(noinline) char* __stdcall Reserve(Buffer* t, int bytes) {
    if (bytes > t->available) {
        Block* block = t->spare;
        if (block) {
            t->spare = block->next;
        } else {
            block = static_cast<Block*>(Allocate(sizeof(Block)));
            if (!block)
                return 0;
            int n = t->size;
            while (!(block->data = static_cast<char*>(Allocate(n)))) {
                if (n == t->minimum) {
                    Free(block);
                    return 0;
                }
                n >>= 1;
            }
            block->size = n;
            t->size = n * 2;
        }
        block->next = t->active;
        t->active = block;
        t->available = block->size;
    }
    t->available -= bytes;
    return t->active->data + t->available;
}

char* Use(Buffer* t, int n) { char* p = Reserve(t, n); return p ? p : Reserve(t, n + 1); }
