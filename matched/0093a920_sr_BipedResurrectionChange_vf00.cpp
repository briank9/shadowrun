// STATUS: MATCH
// DOES: [Network] Destroys the message that a character is brought back to life.
// NAME: sr::BipedResurrectionChange::DeletingDestructor
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};

struct WorldChangeBase {
    virtual ~WorldChangeBase() throw() {}
    char pad_4[8];
};

namespace sr {
struct BipedResurrectionChange : WorldChangeBase {
    virtual ~BipedResurrectionChange() throw() {}
    Buf f_c;
    BipedResurrectionChange* vf00(unsigned char flags);
};
}

// FUNCTION: 0093a920
sr::BipedResurrectionChange* sr::BipedResurrectionChange::vf00(unsigned char flags) {
    this->sr::BipedResurrectionChange::~BipedResurrectionChange();
    if ((flags & 1) != 0) {
        Mem_FreeOrRelease(this, g_011e86d8);
    }
    return this;
}
