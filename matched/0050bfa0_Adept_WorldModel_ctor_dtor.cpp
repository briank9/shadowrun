// STATUS: 0%
extern void* g_worldmodel_free_tag;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);

namespace Adept {
struct EntityModel {
    virtual ~EntityModel() throw();
    char pad_0[0x5c];
};

struct WorldModel : EntityModel {
    virtual ~WorldModel();
    void* ptr_60;
};
}

// FUNCTION: 0050bfa0
Adept::WorldModel::~WorldModel()
{
    if (ptr_60 != 0)
        Mem_FreeOrRelease(ptr_60, g_worldmodel_free_tag);
}
