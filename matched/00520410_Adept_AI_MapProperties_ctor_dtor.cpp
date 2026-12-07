// STATUS: 70.3% same as 0050bfa0: base-class dtor; original stores vptr first, ours sinks it after the field load
extern void* g_mapprop_free_tag;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
void Pool_ReleaseSlotLocked_Base();

namespace Adept {
struct AI_Base {
    virtual ~AI_Base() throw();
    char pad_0[0x8];
};

struct AI_MapProperties : AI_Base {
    virtual ~AI_MapProperties() throw();
    void* field_0c;
};
}

// FUNCTION: 00520410
Adept::AI_MapProperties::~AI_MapProperties() throw()
{
    if (field_0c != 0)
        Mem_FreeOrRelease(field_0c, g_mapprop_free_tag);
}
