// STATUS: 100.0% MATCH (composed AA_ab a; BB_ab b; instead of multiple inheritance eliminates extra vptr store)
// DOES: [Physics] Constructor of an object of the null contact manager (class not certain, from its place: hkNullContactMgrFactory).
// NAME: hkNullContactMgrFactory_ctor_00aab130
struct DA_ab { char p0[2]; short s6; DA_ab() throw() { s6 = 1; } };
struct PolyA_ab { virtual void Vf() {} };
struct AA_ab : DA_ab, PolyA_ab {};
struct BD_ab { char p0[2]; short s6; int v8; BD_ab() throw() { s6 = 1; v8 = 3; } };
struct PolyB_ab { virtual void Vg() {} };
struct BB_ab : BD_ab, PolyB_ab {};
struct D_ab {
  AA_ab a;
  BB_ab b;
  D_ab();
};

// FUNCTION: 00aab130
D_ab::D_ab() {}
