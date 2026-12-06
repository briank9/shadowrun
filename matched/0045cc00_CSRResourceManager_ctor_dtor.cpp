// STATUS: 25.0% original does mov eax,ecx and stores via [eax] with a literal vtable 0xf1a524 (not a reloc); extern vtable form gives mov [ecx],imm
// FUNCTION: 0x0045cc00
extern char g_vftable_CSRResourceManager;

struct CSRResourceManager {
    void* vptr;
    int field_04;
    void ctor_dtor();
};

void CSRResourceManager::ctor_dtor()
{
    int* self = (int*)this;
    *(void**)self = (void*)&g_vftable_CSRResourceManager;
    self[1] = 0;
}
