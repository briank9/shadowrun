// STATUS: MATCH
struct Obj {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    Obj();
};

// FUNCTION: 00861a50
Obj::Obj() : f4(0), f8(0), fc(0), f10(0), f14(0) {}
