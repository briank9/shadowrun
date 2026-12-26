// STATUS: MATCH
// FLAGS: /O1 /GS- /Gy
// DOES: [Math] Turns a curve into short lines by halving it and hands the points to a function in portions.
// NAME: Bezier_Flatten
struct Pt { int x, y; };
struct Seg { Pt p[4]; };
struct GrowBuf { int buf, hdr, cap, grow, inl, f14; };

void __stdcall Buf_Init(GrowBuf* b, void* storage, int size);
void* __stdcall Buf_GrowAndCopy(GrowBuf* b, unsigned int need);
void __stdcall Buf_AdvanceOffsets(GrowBuf* b, void* end);
void __stdcall Class_FreeIfNotSentinel(GrowBuf* b);

typedef int (__stdcall *FlattenCb)(void* ctx, Pt* pts, int n, int last);

static __declspec(noinline) int Bezier_IsFlatEnough(Pt* a) {
    int* p = &a[0].y;
    int n = 2;
    do {
        int c = (p[2] + p[4]) >> 1;
        p[8] = p[0];
        int l1 = (p[2] + p[0]) >> 1;
        int r2 = (p[4] + p[6]) >> 1;
        p[10] = l1;
        int l2 = (l1 + c) >> 1;
        int r1 = (c + r2) >> 1;
        p[18] = r1;
        int m = (r1 + l2) >> 1;
        p[12] = l2;
        p[22] = p[6];
        p[20] = r2;
        p[16] = m;
        p[14] = m;
        p = &a[0].x;
    } while (--n > 0);
    int d = a[4].x - a[7].x;
    if (d < 0) d = -d;
    if (d < 0x40) {
        d = a[4].y - a[7].y;
        if (d < 0) d = -d;
        if (d < 0x40) {
            d = ((a[3].x + a[0].x) >> 1) - a[7].x;
            if (d < 0) d = -d;
            if (d < 8) {
                d = ((a[3].y + a[0].y) >> 1) - a[7].y;
                if (d < 0) d = -d;
                if (d < 8) return 0;
            }
        }
    }
    return 1;
}

// FUNCTION: 00bb6977
static __declspec(noinline) int __stdcall Bezier_FlattenToLines(FlattenCb cb, void* ctx, int last, Seg* in)
{
    int r;
    int flag = 0;
    char storage[0xa0];
    GrowBuf buf;
    Pt pts[16];
    Pt a[12];
    Buf_Init(&buf, storage, 0xa0);
    int count = 0;
    *(Seg*)&a[0] = *in;
    pts[0] = in->p[0];
    int n = 1;
    do {
        Pt* cur = &pts[1];
        for (;;) {
            if (Bezier_IsFlatEnough(a)) {
                Seg* s = (Seg*)Buf_GrowAndCopy(&buf, 0x20);
                if (s == 0) {
                    r = -8;
                    goto done;
                }
                *(Seg*)&a[0] = *(Seg*)&a[4];
                *s = *(Seg*)&a[8];
                Buf_AdvanceOffsets(&buf, s + 1);
                count++;
                continue;
            }
            *cur = a[3];
            n++;
            cur++;
            if (n == 16)
                break;
            if (count == 0)
                break;
            Seg* s = (Seg*)Buf_GrowAndCopy(&buf, 0) - 1;
            count--;
            *(Seg*)&a[0] = *s;
            Buf_AdvanceOffsets(&buf, s);
        }
        if (count == 0)
            flag = last;
        r = cb(ctx, pts, n, flag);
        if (r < 0)
            break;
        pts[0] = pts[n - 1];
        n = 1;
    } while (count != 0);
done:
    Class_FreeIfNotSentinel(&buf);
    return r;
}

int Caller(Seg* s, FlattenCb cb, void* ctx, int last) { return Bezier_FlattenToLines(cb, ctx, last, s); }
