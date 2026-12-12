// STATUS: 22.1% Original takes the buffer in ESI, standard thiscall needs an extra move from ECX
// FLAGS: /O1 /Gy
struct Block { int size; char* data; Block* next; };
extern void* __stdcall Allocate(int);
extern void __stdcall Free(void*);
struct Buffer {
    int minimum, size, available;
    Block* active;
    Block* spare;
    char* Reserve(int);
};

// FUNCTION: 00bb6ed4
char* Buffer::Reserve(int bytes) {
    if (bytes > available) {
        Block* block = spare;
        if (block) {
            spare = block->next;
        } else {
            block = static_cast<Block*>(Allocate(sizeof(Block)));
            if (!block)
                return 0;
            int n = size;
            while (!(block->data = static_cast<char*>(Allocate(n)))) {
                if (n == minimum) {
                    Free(block);
                    return 0;
                }
                n >>= 1;
            }
            block->size = n;
            size = n * 2;
        }
        block->next = active;
        active = block;
        available = block->size;
    }
    available -= bytes;
    return active->data + available;
}
