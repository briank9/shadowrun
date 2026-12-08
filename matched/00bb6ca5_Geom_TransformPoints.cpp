// STATUS: 74.7% only the b3 spill of tx (mov [ebp+8],esi) is placed before jge instead of after dec in the type>=4 branch
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
struct Mat { int a, b, c, d, tx, ty, type; };
struct Pt { int x, y; };
// FUNCTION: 00bb6ca5
void __stdcall Geom_TransformPoints(Mat* m, Pt* src, Pt* dst, int n) {
    int type = m->type;
    if (type == 0) {
        if (dst != src) memcpy(dst, src, n << 3);
    } else {
        int tx = m->tx;
        if (type <= 1) {
            int ox = tx >> 12;
            int ty = m->ty >> 12;
            while (--n >= 0) {
                dst->x = src->x + ox;
                dst->y = src->y + ty;
                src++;
                dst++;
            }
        } else {
            tx <<= 4;
            if (type < 4) {
                int ty = m->ty << 4;
                while (--n >= 0) {
                    dst->x = (m->a * src->x + tx) >> 16;
                    dst->y = (src->y * m->d + ty) >> 16;
                    src++;
                    dst++;
                }
            } else {
                int ty = m->ty << 4;
                while (--n >= 0) {
                    int x = src->x;
                    dst->x = (m->c * src->y + (m->a * x + tx)) >> 16;
                    dst->y = (m->d * src->y + (m->b * x + ty)) >> 16;
                    src++;
                    dst++;
                }
            }
        }
    }
}
