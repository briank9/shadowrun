// STATUS: MATCH (returns the callee's result (add esp,4 not pop ecx))
// DOES: [Core] Calls the system or library function ftell with the value at +0x0c of the object and returns the result of ftell; virtual function 0A of hkStdioStreamReader.
// w_ftell: thiscall with no args. Calls the CRT ftell() import on the FILE* stored at this+0xc.
struct FILE;
extern "C" __declspec(dllimport) long __cdecl ftell(FILE*);

struct FileWrap {
  char pad_0[0xc];
  FILE* file_c;
  long w_ftell();
};

// FUNCTION: 00a4b970
long FileWrap::w_ftell() {
  return ftell(file_c);
}
