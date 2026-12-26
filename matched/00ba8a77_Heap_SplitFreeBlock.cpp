// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Takes the texture part of an old letter for a new one and gives back what is left over.
// NAME: XuiFont_ReuseGlyphBlock
struct Block {
    Block* head;
    int f4;
    Block* next;
    Block* prev;
    char pad_10[0x10];
    unsigned short start;
    unsigned short f22;
    unsigned short size;
    unsigned short f26;
};

struct Node {
    char pad_0[0x18];
    Block* blk;
    char pad_1c[0x30];
    Node* next;
    int CanAdvance();
};

struct Pool {
    void Release(Node* n);
    void Acquire(Block** out);
};
extern Pool g_pool;

struct Heap {
    char pad_0[0xcc];
    Node* nodes;
    void Unlink(Node* n);
    void RemoveNode(Node* n);
    void InsertAfter(Block* b, Block* h);
    void InsertSorted(Block* b);
    Block* SplitFreeBlock(unsigned short size);
};

// FUNCTION: 00ba8a77
Block* Heap::SplitFreeBlock(unsigned short size)
{
    for (Node* n = nodes; n != 0; n = n->next) {
        if (n->blk != 0 && n->CanAdvance() && n->blk->size >= size) {
            Block* b = n->blk;
            n->blk = 0;
            b->f4 = 0;
            Unlink(n);
            RemoveNode(n);
            g_pool.Release(n);
            if (b->size > size) {
                Block* tmp;
                g_pool.Acquire(&tmp);
                Block* nb = tmp;
                if (nb != 0) {
                    nb->start = b->start;
                    nb->f22 = b->f22;
                    nb->size = size;
                    nb->f26 = b->f26;
                    b->start += size;
                    b->size -= size;
                    nb->prev = b;
                    nb->next = b->next;
                    b->next = nb;
                    if (b->next->next != 0) {
                        nb->next->prev = nb;
                    }
                    InsertAfter(nb, b->head);
                    InsertSorted(b);
                    b = nb;
                }
            }
            return b;
        }
    }
    return 0;
}
