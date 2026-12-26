// STATUS: MATCH (automatch: twin of 00407f40)
// DOES: [Image] Returns the address of the global data at 00ff37c0.
// NAME: GetAddress_00ff37c0
// CSRResourceManager::vf02_dup: returns the address of a global, takes one stack argument (ret 4)
extern char g_csr_resource_manager_table;              // DAT_00f0b108
struct CSRResourceManager { void* vf02_dup(int); };

// FUNCTION: 00baef34
void* CSRResourceManager::vf02_dup(int) { return &g_csr_resource_manager_table; }
