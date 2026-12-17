// STATUS: 34.0% struct copy: original copies bytes 8-0x18 as separate dword moves and x87 fld/fstp for the float; not reproduced
struct Blk {
    int a;
    int b;
    int c;
    int d;
    float e;
    int f;
    int g;
};

typedef Blk& (Blk::*AssignFn)(const Blk&);
AssignFn g_use_assign = &Blk::operator=;

// FUNCTION: 005c1260 ??4Blk@@QAEAAU0@ABU0@@Z
