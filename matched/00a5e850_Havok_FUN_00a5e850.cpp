// STATUS: MATCH
// DOES: [Physics] Sets the table of virtual functions of a packed convex shape that was just loaded from a file.
// NAME: hkPackedConvexVerticesShape_finishLoaded_00a5e850
struct Data {
    Data() { s6 = 1; }
    char pad4[2];
    short s6;
};
struct Zero2 { int a; int b; };
struct Obj : Data {
    virtual void vf0();
    int pad8;
    int c;
    int pad10;
    Zero2 z14;
    unsigned g1c;
    Obj(int);
};

// FUNCTION: 00a5e850 ??0Obj@@QAE@H@Z
Obj::Obj(int)
{
    *(volatile int*)&z14.a = 0;
    z14.b = 0;
    *(volatile int*)&g1c = 0x80000000;
    { int& q = c; q = 9; }
}
