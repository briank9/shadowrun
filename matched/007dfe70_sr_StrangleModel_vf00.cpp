// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the Strangle magic (number 3) and frees their memory.
// NAME: sr::Strangle::Model::DeletingDtor
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct MagicModel {
    virtual ~MagicModel() throw();
    char pad_4[0xf8 - 4];
};
namespace sr {
struct StrangleModel : ::MagicModel {
    StrangleModel() { buffer.p = 0; }
    virtual ~StrangleModel() throw();
    Buf buffer;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_011e86d8); }
};
}
sr::StrangleModel::~StrangleModel() throw() {}
// FUNCTION: 007dfe70 ??_GStrangleModel@sr@@UAEPAXI@Z
void Use(sr::StrangleModel* p) { delete p; }
sr::StrangleModel* Mk() { return new sr::StrangleModel; }



