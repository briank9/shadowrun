// STATUS: MATCH
// NAME: sr::GrappleModel::~GrappleModel
// DOES: [Tech] Destroys the model for the grapple: frees its two arrays and runs the destructor of the base class.
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
namespace sr {
struct TechModel {
    virtual ~TechModel() throw();
    char pad_4[0x13c];
};
struct GrappleModel : TechModel {
    virtual ~GrappleModel() throw();
    Buf buf_140;
    char pad_144[4];
    Buf buf_148;
};
}
// FUNCTION: 007e2170
sr::GrappleModel::~GrappleModel() throw()
{
}
