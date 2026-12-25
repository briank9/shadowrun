// STATUS: MATCH
// NAME: sr::StrangleModel::~StrangleModel
// DOES: [Magic] Destroys an object of the class sr::StrangleModel: sets the vtable and frees the memory that the pointer at offset 0xf8 refers to, then runs the destructor of the base class.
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
    virtual ~StrangleModel() throw();
    Buf buffer;
};
}
// FUNCTION: 007dfe30
sr::StrangleModel::~StrangleModel() throw()
{
}
