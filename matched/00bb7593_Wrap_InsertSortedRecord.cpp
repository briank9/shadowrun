// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Ends the present edge of an outline by calling the same step of the letter painter.
// NAME: Rasterizer_EndEdgeOf
struct Node {
    Node* next;     // +0
    Node* prev;     // +4
    short f8;
    short fa;
    short* fc;
    int f10;
    int f14;
    int f18;
};

struct Blk { int size; char* data; Blk* next; };
struct Pool { int minSize; int blkSize; int avail; Blk* blocks; Blk* freeBlocks; };

void* __stdcall Mem_Alloc(int);
void __stdcall Mem_Free(void*);

struct Ctx {
    char pad_0[0x20];
    int* end;       // +0x20
    int pad_24;
    int* cur;       // +0x28
    short dir;      // +0x2c
    char pad_2e[0xa0 - 0x2e];
    Node* active;   // +0xa0
    Node* freeList; // +0xa4
    Pool pool;      // +0xa8
};

static __declspec(noinline) void* __stdcall Buf_ReserveRingSlot(Pool* p, int size) {
    if (size > p->avail) {
        Blk* b = p->freeBlocks;
        if (b) {
            p->freeBlocks = b->next;
        } else {
            b = (Blk*)Mem_Alloc(0xc);
            if (!b) return 0;
            int n = p->blkSize;
            for (;;) {
                b->data = (char*)Mem_Alloc(n);
                if (b->data) break;
                if (n == p->minSize) { Mem_Free(b); return 0; }
                n >>= 1;
            }
            b->size = n;
            p->blkSize = n * 2;
        }
        b->next = p->blocks;
        p->blocks = b;
        p->avail = b->size;
    }
    p->avail -= size;
    return p->blocks->data + p->avail;
}

static __declspec(noinline) Node* __stdcall Obj_InitIndexedRecord(Node* r, short* tbl, int p1, int p2) {
    r->f8 = (short)p2;
    r->fc = tbl;
    r->f10 = p1 - 4;
    r->fa = 1;
    int v = *tbl;
    r->f18 = 0;
    r->f14 = v * 0x10000 + 0x8000;
    return r;
}

static __declspec(noinline) int Table_InsertSortedRecordList(Ctx* c) {
    int* start = c->cur;
    int* end = c->end;
    if (start != end) {
        if (c->dir < 0) {
            int* lo = start;
            int* hi = end - 1;
            while (lo < hi) {
                int t = *lo;
                *lo = *hi;
                *hi = t;
                lo++;
                hi--;
            }
        }
        if (c->freeList == 0) {
            Node* m = (Node*)Buf_ReserveRingSlot(&c->pool, 0x1c);
            c->freeList = m;
            if (!m) return -8;
            m->next = 0;
        }
        Node* n = c->freeList;
        c->freeList = n->next;
        n = Obj_InitIndexedRecord(n, (short*)start, (int)end, c->dir);
        short y = n->fc[1];
        Node* p = c->active;
        while (y < p->fc[1]) p = p->prev;
        while (y > p->next->fc[1]) p = p->next;
        n->next = p->next;
        n->prev = p;
        p->next->prev = n;
        p->next = n;
        c->active = n;
        c->cur = c->end;
    }
    return 0;
}


// FUNCTION: 00bb7593
void __stdcall Wrap_InsertSortedRecord(int param_1) {
    Table_InsertSortedRecordList((Ctx*)param_1);
}
