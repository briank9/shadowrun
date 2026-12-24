// STATUS: MATCH
// DOES: [CRT] pre_cpp_init of the C runtime start code: registers the runtime check terminator, gets argc, argv and the environment with __getmainargs and ends the program with runtime error 8 when that fails.
// FLAGS: /O1 /Gy /MD
// FUNCTION: 00989382
extern "C" {
int __cdecl atexit(void (__cdecl* fn)()); // 0x98982e
void __cdecl _RTC_Terminate(); // 0x989f00
void __cdecl _amsg_exit(int code); // 0x989ed0
struct _startupinfo { int newmode; };
__declspec(dllimport) int __cdecl __getmainargs(int* argc, char*** argv, char*** envp, int wildcard, _startupinfo* info);
extern int _newmode, _dowildcard; // 0x195ae1c, 0x195ae18
}
extern int argc_; extern char** argv_; extern char** envp_; extern int argret; extern _startupinfo startinfo;
void __cdecl pre_cpp_init() {
    atexit(_RTC_Terminate);
    startinfo.newmode = _newmode;
    argret = __getmainargs(&argc_, &argv_, &envp_, _dowildcard, &startinfo);
    if (argret < 0) _amsg_exit(8);
}
