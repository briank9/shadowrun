// STATUS: MATCH
// DOES: [Core] Takes the record of a loaded DLL out of the linked list and frees its memory if asked to.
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
