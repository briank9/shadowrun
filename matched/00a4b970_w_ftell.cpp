// STATUS: 71.4% original does 'mov eax,[ecx+0xc]; push eax; call [IAT]; add esp,4' but ours is 'push; call; pop ecx' (/O2); /O1 and /Od variants did not fix it
// w_ftell: thiscall with no args. Calls the CRT ftell() import on the FILE* stored at this+0xc.
struct FILE;
extern "C" __declspec(dllimport) long __cdecl ftell(FILE*);

struct FileWrap {
  char pad_0[0xc];
  FILE* file_c;
  void w_ftell();
};

// FUNCTION: 00a4b970
void FileWrap::w_ftell() {
  ftell(file_c);
}
