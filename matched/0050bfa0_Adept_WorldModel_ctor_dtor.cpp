// STATUS: 70.3% base dtor call tail is right, but ours stores vptr after the field load (original stores vptr first)
extern void* g_worldmodel_free_tag;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);

namespace Adept {
struct EntityModel {
    virtual ~EntityModel() throw();
    char pad_0[0x5c];
};

struct WorldModel : EntityModel {
    virtual ~WorldModel() throw();
    void* ptr_60;
};
}

// FUNCTION: 0050bfa0
Adept::WorldModel::~WorldModel() throw()
{
    if (ptr_60 != 0)
        Mem_FreeOrRelease(ptr_60, g_worldmodel_free_tag);
}
