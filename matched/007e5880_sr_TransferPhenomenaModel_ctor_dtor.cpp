// STATUS: MATCH
// DOES: [Objects] Creates the settings of an area that acts on what is in it with their standard values.
// NAME: sr::TransferPhenomena::Model::Model
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Pair8 {
    int a, b;
    Pair8() : a(0), b(0) {}
};
struct Range;
extern Range g_01277b08;
struct Range {
    int a, b;
    Range() : a(0), b(0) { *this = g_01277b08; }
};

struct Buf {
    void* p;
    int n;
    Buf() : p(0), n(0) {}
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct PhenomenaModel {
    PhenomenaModel(int a);
    virtual ~PhenomenaModel() throw();
    char pad_4[0xc0 - 4];
};
namespace sr {
struct TransferPhenomenaModel : ::PhenomenaModel {
    TransferPhenomenaModel(int a);
    virtual ~TransferPhenomenaModel() throw();
    bool f_c0;
    bool f_c1;
    Buf buffer;      // +0xc4
    int pad_cc;
    Range range;     // +0xd0
    float f_d8;
    float f_dc;
    float f_e0;
    bool f_e4;
};
}
// FUNCTION: 007e5880
sr::TransferPhenomenaModel::TransferPhenomenaModel(int a) : ::PhenomenaModel(a)
{
    f_c0 = false;
    f_d8 = 0.5f;
    f_dc = 1.0f;
    f_c1 = true;
    f_e4 = true;
    f_e0 = 2.0f;
}
