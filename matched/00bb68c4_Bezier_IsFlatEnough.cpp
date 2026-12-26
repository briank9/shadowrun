// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Tells whether a curve is so flat that a line can stand for it; else cuts it into two halves.
// NAME: Bezier_IsFlatEnough
struct Pt { int x, y; };

// FUNCTION: 00bb68c4
static int Bezier_IsFlatEnough(Pt* a) {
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

void Use(Pt*);
int Caller(Pt* b) { Pt a[24]; for (int i = 0; i < 4; i++) a[i] = b[i]; int r = 0; if (Bezier_IsFlatEnough(a)) { Use(a); r = 1; } return r; }
