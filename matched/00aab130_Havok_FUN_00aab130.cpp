// STATUS: 00aab130 attempt 1
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct DA_ab { char p0[2]; short s6; DA_ab() throw() { s6 = 1; } };
struct PolyA_ab { virtual void Vf() {} };
struct AA_ab : DA_ab, PolyA_ab {};
struct BD_ab { char p0[2]; short s6; int v8; BD_ab() throw() { s6 = 1; v8 = 3; } };
struct PolyB_ab { virtual void Vg() {} };
struct BB_ab : BD_ab, PolyB_ab {};
struct D_ab : AA_ab, BB_ab {
  void Init();
};
// FUNCTION: 00aab130
void D_ab::Init() {
  new (this) D_ab();
}
