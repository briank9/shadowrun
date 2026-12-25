// STATUS: MATCH
// NAME: sr::ReflexesModel::~ReflexesModel
// DOES: [Tech] Destroys the model for the reflex implants: frees its two arrays and runs the destructor of the base class.
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
namespace sr {
struct TechModel {
    virtual ~TechModel() throw();
    char pad_4[0xf0];
};
struct ReflexesModel : TechModel {
    virtual ~ReflexesModel() throw();
    Buf buf_f4;
    char pad_f8[0x3c];
    Buf buf_134;
};
}
// FUNCTION: 007dd7a0
sr::ReflexesModel::~ReflexesModel() throw()
{
}
