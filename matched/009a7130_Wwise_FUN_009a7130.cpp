// STATUS: MATCH
struct Ctx { char pad[0xa8]; void* p; };
extern Ctx* g_ctx_009a7130;
// FUNCTION: 009a7130
void* GetCtxP() { return g_ctx_009a7130->p; }
