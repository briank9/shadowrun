// STATUS: MATCH
// DOES: [Network] Clears the value at offset 0xb0c of the client with the given user number, if the match has such a client.
// stdcall twin of Net_ClearGameClientField (0072c980, cdecl): same body, ret 4.
struct GameClientMgr {
    bool CheckClient(void* p);
    char* CastToGameClient(void* p);
};
extern GameClientMgr g_gameClientMgr;

// FUNCTION: 0072c5e0
void __stdcall Net_ClearGameClientFieldStd(char* param_1) {
    char* p = param_1 + 0x48;
    if (g_gameClientMgr.CheckClient(p)) {
        char* c = g_gameClientMgr.CastToGameClient(p);
        *(int*)(c + 0xb0c) = 0;
    }
}
