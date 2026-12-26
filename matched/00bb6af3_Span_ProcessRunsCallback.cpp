// STATUS: MATCH
// FLAGS: /O1 /GS- /Gy
// DOES: [Font] Walks through a path, moves its points by a matrix and hands lines and flattened curves to a function.
// NAME: GlyphPath_Flatten
struct Pt { int x, y; };
struct Seg { Pt p[4]; };
struct GrowBuf { int buf, hdr, cap, grow, inl, f14; };
struct Contour { int f0; int count; int f8; Pt* pts; unsigned char* tags; char f14; char identity; };

void __stdcall Buf_Init(GrowBuf* b, void* storage, int size);
void* __stdcall Buf_GrowAndCopy(GrowBuf* b, unsigned int need);
void __stdcall Buf_AdvanceOffsets(GrowBuf* b, void* end);
void __stdcall Class_FreeIfNotSentinel(GrowBuf* b);
void __stdcall Geom_TransformPoints(void* m, Pt* src, Pt* dst, int n);
extern int g_identityMat[];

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

// FUNCTION: 00bb6af3
int __stdcall Span_ProcessRunsCallback(Contour* c, void* m, int closed, FlattenCb cb, void* ctx)
{
    int r = 0;
    Pt* src = c->pts;
    int count = c->count;
    unsigned char* tags = c->tags;
    int i = 0;
    if (c->identity)
        m = g_identityMat;
    Pt pts[16];
    Pt first;
    if (i < count - 1) {
        do {
            int last = 0;
            Geom_TransformPoints(m, &src[i], &first, 1);
            pts[0] = first;
            i++;
            int done;
            do {
                if ((tags[i] & 7) == 1) {
                    int n = 0;
                    do {
                        i++;
                        if (i == count || (tags[i] & 7) == 0)
                            done = 1;
                        else
                            done = 0;
                        n++;
                    } while (n != 15 && !done && (tags[i] & 7) == 1);
                    Geom_TransformPoints(m, &src[i - n], &pts[1], n);
                    if (done && !closed && !(tags[i - 1] & 0x80))
                        last = 1;
                    r = cb(ctx, pts, n + 1, last);
                    pts[0] = pts[n];
                } else {
                    Geom_TransformPoints(m, &src[i], &pts[1], 3);
                    i += 3;
                    if (i == count || (tags[i] & 7) == 0) {
                        done = 1;
                        if (!closed && !(tags[i - 1] & 0x80))
                            last = 1;
                    } else {
                        done = 0;
                    }
                    r = Bezier_FlattenToLines(cb, ctx, last, (Seg*)pts);
                    pts[0] = pts[3];
                }
                if (r < 0)
                    return r;
            } while (!done);
            if (closed || (tags[i - 1] & 0x80)) {
                pts[1] = first;
                r = cb(ctx, pts, 2, 2);
            }
        } while (i < count - 1);
    }
    return r;
}
