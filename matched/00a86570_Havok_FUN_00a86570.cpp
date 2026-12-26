// STATUS: MATCH
// DOES: [Physics] Constructor of an object that stores one value and an empty place (class not certain, from its place: a helper of the convex list agent).
// NAME: hkConvexListAgentContactMgr_ctor_00a86570
struct Base00a86570 { short pad; short w; int d; Base00a86570(); };
struct Obj00a86570 : Base00a86570 {
    virtual void Vf0();
    int arg;
    unsigned char b;
    Obj00a86570(int a);
};
Base00a86570::Base00a86570() : w(1), d(2) {}
// FUNCTION: 00a86570 ??0Obj00a86570@@QAE@H@Z
Obj00a86570::Obj00a86570(int a) : arg(a), b(0) {}
