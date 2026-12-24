// STATUS: MATCH
// DOES: [Network] Collects the changes that tell a new machine everything about this one.
// NAME: Netlib::DyconetClient::GetFullState
struct Addr;
struct V4 { int v; };
struct S8 { int a, b; };
Addr* Create0(void* x, void* a, void* b, void* c, void* y);
Addr* Create3(void* x, V4 a, V4 b);
Addr* Create4(void* x, float f);
Addr* Create1(void*, int, const S8*, int);
Addr* Create2(void*, int, int, const S8*);
struct AddrList { void PushBack(Addr* const& a); };
struct DyconetClient {
    char p0[0x44]; char f48[0x50]; char f98[0x48]; char fe0[4]; char fe4[0xb8]; char f19c[0x24];
    int f1c0; char p1c4[4]; S8 f1c8; int f1d0; char p1d4[0xc]; V4 f1e0; V4 f1e4; S8 f1e8; int f1f0; int f1f4; char p1f8[8]; float f200;
    float GetF() const { return f200; }
int G1() const {return f1f0;} int G2() const {return f1f4;} int G3() const {return f1c0;} int G4() const {return f1d0;}
    virtual void vf03(AddrList* list);
};
// FUNCTION: 0065b950
void DyconetClient::vf03(AddrList* list) {
    list->PushBack(Create0(f48, fe0, f19c, fe4, f98));
    list->PushBack(Create1(f98, G1(), &f1e8, G2()));
    list->PushBack(Create2(f98, G3(), G4(), &f1c8));
    list->PushBack(Create3(f98, f1e0, f1e4));
    list->PushBack(Create4(f98, GetF()));
}
