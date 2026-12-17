// STATUS: MATCH (automatch: twin of 00407f40)
// CSRResourceManager::vf02_dup: returns the address of a global, takes one stack argument (ret 4)
extern char g_csr_resource_manager_table;              // DAT_00f0b108
struct CSRResourceManager { void* vf02_dup(int); };

// FUNCTION: 00baef34
void* CSRResourceManager::vf02_dup(int) { return &g_csr_resource_manager_table; }
