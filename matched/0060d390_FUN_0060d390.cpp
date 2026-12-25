// STATUS: MATCH
// DOES: [Physics] Creates a list with room for eight hits of a ray, all empty with the fraction 1.
// FUNCTION: 0x0060d390
struct Elem_0060d390 {
    char pad0[0x10];
    float f;
    int a;
    int pad1[2];
    int b;
    int pad2[7];
    int c;
    int pad3[3];
    int d;
    int pad4[3];
    Elem_0060d390() : f(1.0f), a(-1), b(-1), c(0), d(0) {}
};
struct Obj_0060d390 {
    Elem_0060d390* ptr;
    int param;
    unsigned int cap;
    int pad;
    Elem_0060d390 elems[8];
    Obj_0060d390(int p);
};
Obj_0060d390::Obj_0060d390(int p) : ptr(elems), param(p), cap(0x80000008) {}
