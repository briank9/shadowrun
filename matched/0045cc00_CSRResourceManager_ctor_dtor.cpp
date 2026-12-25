// STATUS: MATCH
// NAME: CSRResourceManager::CSRResourceManager
// DOES: [Menus] Creates an object of the class CSRResourceManager: sets the 32-bit value at offset 4 of the object to zero; used by CXUISceneManager::RegisterClasses.
// FUNCTION: 0x0045cc00
// Returns this (mov eax,ecx first; ecx unused after), extern vftable store.
extern char g_vftable_CSRResourceManager;

struct CSRResourceManager {
    void* vptr;
    int field_04;
    CSRResourceManager* ctor_dtor();
};

CSRResourceManager* CSRResourceManager::ctor_dtor()
{
    vptr = (void*)&g_vftable_CSRResourceManager;
    field_04 = 0;
    return this;
}
