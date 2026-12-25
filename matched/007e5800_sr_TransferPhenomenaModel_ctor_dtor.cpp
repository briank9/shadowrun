// STATUS: MATCH
// NAME: sr::TransferPhenomenaModel::~TransferPhenomenaModel
// DOES: [Core] Destroys an object of the class sr::TransferPhenomenaModel: sets the vtable and frees the memory that the pointer at offset 0xc4 refers to, then runs the destructor of the base class.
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
    virtual ~TransferPhenomenaModel() throw();
    Buf buffer;
};
}
// FUNCTION: 007e5800
sr::TransferPhenomenaModel::~TransferPhenomenaModel() throw()
{
}
