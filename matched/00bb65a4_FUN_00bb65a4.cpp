// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Constructor of a path of points with marks: empty.
// NAME: GlyphPath_ctor
// FUNCTION: 00bb65a4
struct Hdr { int f0; int f4; int f8; int fc; int f10; char b14; char b15; };
void __stdcall FUN_00bb65a4(int v, Hdr* p) {
    p->f0 = v;
    p->f4 = 0;
    p->f8 = 0;
    p->fc = 0;
    p->f10 = 0;
    p->b14 = 0;
    p->b15 = 0;
}
