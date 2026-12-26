// STATUS: MATCH
// DOES: [Audio] Returns the value at +0xa8 of the object in the global 0195aee0 (monitor).
// NAME: Wwise_Get_Computed_009a7130
struct Ctx { char pad[0xa8]; void* p; };
extern Ctx* g_ctx_009a7130;
// FUNCTION: 009a7130
void* GetCtxP() { return g_ctx_009a7130->p; }
