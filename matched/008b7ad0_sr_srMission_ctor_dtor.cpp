// STATUS: MATCH
// DOES: [Map] Creates the data of a map.
// NAME: sr::srMission::srMission
struct gaiaMission {
    int pad04[(0x178 - 4) / 4];
    gaiaMission(int a);                 // 0x0058fa90
    virtual ~gaiaMission();             // 0x0058eed0
};
struct ListM {                          // 0x1c0, dtor 0x008b6310
    int al;
    void* head;
    int size;
    int x;
    void* Buynode();                    // 0x0046c750
    ListM() { head = Buynode(); size = 0; x = -1; }
    ~ListM();
};
struct M1D0 {                           // 0x1d0, dtor 0x004dc090
    int a, b;
    M1D0() : a(0), b(0) {}
    ~M1D0();
};
struct srMission : gaiaMission {
    int f178, f17c;
    int pad180[(0x1b0 - 0x180) / 4];
    int f1b0, f1b4;
    struct P { int a, b; P() : a(0), b(0) {} } p1b8;
    ListM list;
    M1D0 m1d0;
    int f1d8;
    int f1dc, f1e0, f1e4, f1e8, f1ec;
    bool b1f0, b1f1, b1f2;
    srMission(int a);
    virtual ~srMission();
};

// FUNCTION: 008b7ad0
srMission::srMission(int a)
    : gaiaMission(a), f178(0), f17c(0), f1b0(0), f1b4(0),
      f1dc(0), f1e0(0), f1e4(0), f1e8(0), f1ec(0), b1f0(true), b1f1(false), b1f2(false)
{
}
