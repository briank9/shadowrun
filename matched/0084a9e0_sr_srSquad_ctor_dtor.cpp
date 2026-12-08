// STATUS: 2.3% body stores identical; original keeps an EH frame (+this slot, cookie) with all state stores dropped - LTCG cross-module inlining of member ctors; plain cl and ltcg.py drop the frame
// sr::srSquad constructor (derived from gaia::Squad), members with out-of-line dtors.
namespace gaia {
struct Squad {
    Squad(int a);
    virtual ~Squad();
    char pad_4[0x366];
    char b36a;        // +0x36a
    char pad_36b[5];
};
}
struct OwnedPtr { void* p; int n; OwnedPtr(); ~OwnedPtr(); };
struct StrArr { void* p; int n; StrArr(); ~StrArr(); };
struct VecA { int al; void* first; void* last; void* end; VecA(); ~VecA(); };
struct VecB { int al; void* first; void* last; void* end; VecB(); ~VecB(); };
struct VecC { int al; void* first; void* last; void* end; VecC(); ~VecC(); };
namespace sr {
struct srSquad : gaia::Squad {
    int f370;
    int f374;
    OwnedPtr m378;
    StrArr m380;
    int f388;
    VecA va;          // +0x38c
    VecB vb;          // +0x39c
    VecC vc;          // +0x3ac
    srSquad(int a);
    virtual ~srSquad();
};
// FUNCTION: 0084a9e0 ??0srSquad@sr@@QAE@H@Z
srSquad::srSquad(int a) : gaia::Squad(a), f370(0), f374(0) {
    f388 = 0;
    b36a = 0;
}
}
OwnedPtr::OwnedPtr() : p(0), n(0) {}
StrArr::StrArr() : p(0), n(0) {}
VecA::VecA() : first(0), last(0), end(0) {}
VecB::VecB() : first(0), last(0), end(0) {}
VecC::VecC() : first(0), last(0), end(0) {}
