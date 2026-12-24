// STATUS: MATCH
// DOES: [Game logic] Creates the note about an object of which a mission script wants to know whether it is seen.
// NAME: OnScreenEntry_Init
struct Mat {
    float m[12];
};
struct Src { int a; int v; };

struct Obj {
    float m[12];
    int field_30;
    int pad_34;
    double field_38;
    char b40;
    char field_41;
    Obj(const Mat& src, Src* p);
};

// FUNCTION: 005af120
Obj::Obj(const Mat& src, Src* p)
{
    field_30 = 0;
    m[0] = src.m[0]; m[1] = src.m[1]; m[2] = src.m[2]; m[3] = src.m[3];
    m[4] = src.m[4]; m[5] = src.m[5]; m[6] = src.m[6]; m[7] = src.m[7];
    m[8] = src.m[8]; m[9] = src.m[9]; m[10] = src.m[10]; m[11] = src.m[11];
    if (p) {
        field_30 = p->v;
    } else {
        field_30 = 0;
    }
    field_38 = -1.0;
    field_41 = 1;
}
