// STATUS: MATCH
// FLAGS: /O1 /hotpatch
// FUNCTION: 0x00988fba
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void* h);
struct ULI {
    void Unlink();
    void* Delete(unsigned int flags) {
        Unlink();
        if (flags & 1)
            LocalFree(this);
        return this;
    }
};
void* (__thiscall ULI::*pDelete)(unsigned int) = &ULI::Delete;
