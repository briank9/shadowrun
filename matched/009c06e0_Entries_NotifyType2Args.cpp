// STATUS: MATCH
// Wwise::Entries_NotifyType2Args
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Params {
    int type;
    int a2;
    unsigned char b8;
    int a3;
    int a1;
};

struct Entries {
    void ForEach(Params& p);
    void Notify(int a1, int a2, int a3);
};

// FUNCTION: 009c06e0
void Entries::Notify(int a1, int a2, int a3) {
    Params p;
    p.type = 2;
    p.a2 = a2;
    p.a1 = a1;
    p.b8 = 0;
    p.a3 = a3;
    ForEach(p);
}
