// STATUS: MATCH (returns the callee's result (add esp,4 not pop ecx))
// w_ftell: thiscall with no args. Calls the CRT ftell() import on the FILE* stored at this+0xc.
struct FILE;
extern "C" __declspec(dllimport) long __cdecl ftell(FILE*);

struct FileWrap {
  char pad_0[0xc];
  FILE* file_c;
  long w_ftell();
};

// FUNCTION: 00a4b970
// FLAGS: /O2 /Gy /EHsc
long FileWrap::w_ftell() {
  return ftell(file_c);
}
