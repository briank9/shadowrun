// STATUS: MATCH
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
