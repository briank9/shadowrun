// STATUS: 77.3% vptr-first ctor; constant register order and store order still differ
// FUNCTION: 0060b700
struct HkObj {
    virtual void Vf() {}
    float f4;
    int pad8[6];
    float f20;
    int f24;
    int pad28[2];
    int f30;
    int pad34[7];
    int f50;
    int pad54[3];
    int f60;
    HkObj();
};
HkObj::HkObj() {
int m1 = -1; int z = 0;
{ int& q = f50; q = z; }
{ int& q = f60; q = z; }
{ float& q = f20; q = 1.0f; }
{ int& q = f24; q = m1; }
{ int& q = f30; q = m1; }
{ float& q = f4; q = 1.0f; }

}
