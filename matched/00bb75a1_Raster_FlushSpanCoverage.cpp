// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [Font] Paints a letter row by row: finds where the edges cross the row and hands the crossings to the output.
// NAME: Rasterizer_PaintRows
#include <stdlib.h>
#pragma intrinsic(abs)
struct Ctx;

struct Node {
    Node* next;     // +0
    Node* prev;     // +4
    short f8;
    short cnt;      // +0xa
    short* cur;     // +0xc
    short* end;     // +0x10
    short vlo;      // +0x14
    short vhi;      // +0x16
    int step;       // +0x18
    void PushFree(Ctx* c);
};

struct FreeRec { int f0; int f4; FreeRec* link; };

struct FillCb {
    int (__stdcall *Fill)(FillCb*, int*, unsigned short*);
    void (__stdcall *Row)(FillCb*, int, unsigned short*);
    int f8;
    void (__stdcall *Done)(FillCb*);
};

struct Ctx {
    FillCb* cb;         // +0
    short l, t, r, b;   // +4
    int pad_c[3];       // +0xc
    FreeRec* used;      // +0x18
    FreeRec* freeRecs;  // +0x1c
    int f20, f24, f28;  // +0x20
    short f2c;          // +0x2c
    Node head;          // +0x30
    Node tail;          // +0x4c
    Node head2;         // +0x68
    Node tail2;         // +0x84
    Node* active;       // +0xa0
    Node* freeList;     // +0xa4
    int pad_a8[7];      // +0xa8
    unsigned short* buf; // +0xc4
    int bufSize;        // +0xc8
};

void __stdcall Timeline_AdvanceEvents(Ctx* c, int y);

// FUNCTION: 00bb75a1
static __declspec(noinline) int Raster_FlushSpanCoverage(int nonzero, Ctx* o, short sh, unsigned short* buf)
{
    int v[4];
    o->active = o->head2.next;
    unsigned short m = nonzero ? 0x7fff : 1;
    int y = (unsigned short)o->t;
    int x0 = o->l;
    FillCb* cb = o->cb;
    int w = o->r - x0;
    v[3] = o->b - (short)y;
    v[0] = abs(x0) % 8 - x0;
    v[1] = ((sh + 8) >> 4) + (short)y;
    v[2] = w;
    int hr = cb->Fill(cb, v, buf);
    if (hr < 0)
        return hr;
    while ((short)y < o->b) {
        buf = o->buf;
        Timeline_AdvanceEvents(o, y);
        Node* n = o->head.next;
        unsigned short acc = 0;
        int x = 0;
        for (;;) {
            int nx = n->vhi - x0;
            if (nx > x) {
                if (nx > w) {
                    nx = w;
                    if (!(unsigned short)(acc & m))
                        break;
                }
                int s = (nx - x) << 4;
                if ((unsigned short)(acc & m))
                    s |= 0xf;
                *buf++ = (unsigned short)s;
                x = nx;
                if (nx >= w)
                    break;
            }
            acc += n->f8;
            n = n->next;
        }
        *buf = 0;
        cb->Row(cb, x0, o->buf);
        if (o->head.next == &o->tail && o->head2.next == &o->tail2)
            break;
        y++;
    }
    cb->Done(cb);
    while (o->head.next != &o->tail)
        o->head.next->PushFree(o);
    while (o->head2.next != &o->tail2)
        o->head2.next->PushFree(o);
    o->active = &o->tail2;
    while (o->used) {
        FreeRec* p = o->used;
        o->used = p->link;
        p->link = o->freeRecs;
        o->freeRecs = p;
    }
    o->f20 = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f2c = 1;
    return hr;
}

struct Spans { int mode; };
struct Raster { char pad[0x42]; short f42; };

int __stdcall Caller(Raster* r, Spans* s, Ctx* o, unsigned short* p5)
{
    return Raster_FlushSpanCoverage(s->mode == 1, o, r->f42, p5);
}
