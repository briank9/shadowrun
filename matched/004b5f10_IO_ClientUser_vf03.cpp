// STATUS: MATCH
// NAME: IO::ClientUser::OutputText
// DOES: [Files] Writes text of the version control client to the standard output.
extern "C" __declspec(dllimport) void* __cdecl __iob_func(void);
extern "C" __declspec(dllimport) unsigned int __cdecl fwrite(const void* buf, unsigned int size, unsigned int count, void* stream);
// FUNCTION: 004b5f10
int __stdcall IO_ClientUser_vf03(int a, const void* buf, unsigned int n) {
    fwrite(buf, n, 1, (char*)__iob_func() + 0x20);
    return 0;
}
