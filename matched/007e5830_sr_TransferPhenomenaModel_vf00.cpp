// STATUS: MATCH
// DOES: [Objects] Destroys the settings of an area that acts on what is in it and frees their memory.
// NAME: sr::TransferPhenomena::Model::DeletingDtor
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct PhenomenaModel {
    virtual ~PhenomenaModel() throw();
    char pad_4[0xc4 - 4];
};
namespace sr {
struct TransferPhenomenaModel : ::PhenomenaModel {
    TransferPhenomenaModel() { buffer.p = 0; }
    virtual ~TransferPhenomenaModel() throw();
    Buf buffer;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_011e86d8); }
};
}
sr::TransferPhenomenaModel::~TransferPhenomenaModel() throw() {}
// FUNCTION: 007e5830 ??_GTransferPhenomenaModel@sr@@UAEPAXI@Z
void Use(sr::TransferPhenomenaModel* p) { delete p; }
sr::TransferPhenomenaModel* Mk() { return new sr::TransferPhenomenaModel; }

