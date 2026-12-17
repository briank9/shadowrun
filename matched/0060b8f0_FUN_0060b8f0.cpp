// STATUS: 90.9% Data base + Poly vptr-last ctor; store order of 0x60/0x24 still differs
// FUNCTION: 0060b8f0
struct Poly { virtual void Vf() {} };
struct Data {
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
    Data();
};
struct HkObj : Poly, Data {
    HkObj();
};
Data::Data() {
f24 = -1;
f20 = 1.0f;
f60 = 0;
f50 = 0;
f30 = -1;
f4 = 1.0f;

}
HkObj::HkObj() : Data(), Poly() {
}
