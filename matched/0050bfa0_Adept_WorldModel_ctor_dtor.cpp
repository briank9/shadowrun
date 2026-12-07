// STATUS: MATCH
extern void* g_worldmodel_free_tag;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_worldmodel_free_tag); }
};
namespace Adept {
struct EntityModel {
    virtual ~EntityModel() throw();
    char pad_0[0x5c];
};

struct WorldModel : EntityModel {
    virtual ~WorldModel() throw();
    Buf ptr_60;
};
}

// FUNCTION: 0050bfa0
Adept::WorldModel::~WorldModel() throw()
{
}
