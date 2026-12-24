// STATUS: MATCH
// DOES: [Network] Sets the shared state of a match back to its starting values.
// NAME: PCNetwork::GameState::Reset
struct RcStr {
    char* s;
    RcStr& operator=(const char* src);
};
struct List {
    void Clear();
};
struct Id {
    Id(int v) { Set(v); }
    Id* Set(int v);
    unsigned h;
};
struct Hd {
    unsigned a, b;
};

struct Obj {
    int f0;
    int f4;
    char f8;
    float fc;
    int pad10[2];
    RcStr s18;
    RcStr s1c;
    Hd h20;
    char f28;
    int pad2c;
    Hd h30;
    int pad38[6];
    List list50;
    int pad54[10];
    int f7c;
    Id f80;
    Id f84;
    int f88;
    int f8c;
    float f90;
    char f94;
    int f98;
    int f9c;
    int fa0;
    int pada4[2];
    int fac;
    int fb0;
    int padb4[5];
    char fc8;
    char fc9;
    char padca[2];
    int padcc[42];
    int f174;
    char f178;
    void InitDefaultFields();
};

// FUNCTION: 0069faa0
void Obj::InitDefaultFields()
{
    f4 = 0;
    f8 = 0;
    fc = 0.0f;
    f0 = 0;
    list50.Clear();
    s18 = 0;
    s1c = 0;
    h20.a = 0;
    h20.b = 0x80000000;
    h30.a = 0;
    h30.b = 0x80000000;
    f7c = 0;
    f80 = Id(0xff);
    f84 = Id(0xff);
    f88 = 0;
    f8c = 0;
    f94 = 0;
    fa0 = 0;
    f9c = 0;
    f28 = 0;
    fc9 = 0;
    f178 = 0;
    f90 = 0.0f;
    f174 = -1;
    fac = 2;
    fb0 = 2;
    fc8 = 0x10;
}
