// STATUS: MATCH
// NOTE: the pragma turns frame pointer omission on for this function only; its two callees in the same file need a frame.
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Adds the points of a flattened outline to the letter painter and ends the edge with the last portion.
// NAME: Rasterizer_AddLines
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
    int f0;
    short xMin, yMin, xMax, yMax; // +4..+0xa
    Pool pool0;     // +0xc
    int* end;       // +0x20
    int* limit;     // +0x24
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

static __declspec(noinline) int __stdcall Raster_EmitSpanPoints(Ctx* c, int* pts, int n) {
    short* out = (short*)c->end;
    int r = 0;
    int y = 0;
    int first = 1;
    int x = 0;
    while (--n >= 0) {
        int px = x;
        int py = y;
        x = (pts[0] + 8) >> 4;
        y = (pts[1] + 8) >> 4;
        if (x < -0xc000) x = -0xc000;
        else if (x > 0x4000) x = 0x4000;
        if (y < -0xc000) y = -0xc000;
        else if (y > 0x4000) y = 0x4000;
        if (first) {
            first = 0;
        } else if (py != y) {
            if (py < y) {
                if (y <= c->yMin || py >= c->yMax) goto next;
            } else {
                if (py <= c->yMin || y >= c->yMax) goto next;
            }
            if (px <= x) {
                if (px >= c->xMax) goto next;
            } else {
                if (x >= c->xMax) goto next;
            }
            {
                int need = (int*)out >= c->limit;
                if (need || (c->dir <= 0) == (py <= y) || (int*)out == c->cur || px != out[-2] || py != out[-1]) {
                    c->end = (int*)out;
                    r = Table_InsertSortedRecordList(c);
                    if (r < 0) goto done;
                    if (need) {
                        c->limit = (int*)Buf_ReserveRingSlot(&c->pool0, 7);
                        if (!c->limit) { r = -8; goto done; }
                        out = (short*)Buf_ReserveRingSlot(&c->pool0, c->pool0.avail);
                        c->cur = (int*)out;
                    }
                    c->dir = py < y ? 1 : -1;
                    out[0] = (short)px;
                    out[1] = (short)py;
                    out += 2;
                }
                out[0] = (short)x;
                out[1] = (short)y;
                out += 2;
            }
        }
    next:
        pts += 2;
    }
done:
    c->end = (int*)out;
    return r;
}

#pragma optimize("y", on)
// FUNCTION: 00bb7732
int __stdcall Raster_EmitSpans(Ctx* c, int* pts, int n, int flush) { int r = Raster_EmitSpanPoints(c, pts, n); if (r >= 0 && flush) r = Table_InsertSortedRecordList(c); return r; }
