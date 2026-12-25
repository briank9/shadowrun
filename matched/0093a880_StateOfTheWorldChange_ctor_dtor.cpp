// STATUS: MATCH
// NAME: sr::BipedResurrectionChange::~BipedResurrectionChange
// DOES: [Network] Destroys the change "resurrection" of the match state and frees its list of numbers.
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
namespace sr {
struct BipedResurrectionChange {
    virtual ~BipedResurrectionChange() throw() {}
    char pad_4[8];
};
struct StateOfTheWorldChange : BipedResurrectionChange {
    virtual ~StateOfTheWorldChange() throw();
    Buf f_c;
};
}
// FUNCTION: 0093a880
sr::StateOfTheWorldChange::~StateOfTheWorldChange() throw()
{
}
