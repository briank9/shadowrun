// STATUS: MATCH
// NAME: App_ExitAndRelaunch
// DOES: [App] Ends the program: starts the setup program or the media center first when that was asked for, closes COM and terminates the process.
// FLAGS: /O2 /Gy
extern char g_flag4041a;
extern char g_flag4041b;
extern char g_str4041a[];
void Func673d80(void* p);
void Func673c10();
extern "C" __declspec(dllimport) void __stdcall Imp4041a();
extern "C" __declspec(dllimport) int __stdcall Imp4041b(int a);
extern "C" __declspec(dllimport) void __stdcall Imp4041c(int a);

// FUNCTION: 004041b0
void FUN_004041b0() {
    if (g_flag4041a) {
        Func673d80(g_str4041a);
    } else if (g_flag4041b) {
        Func673c10();
    }
    Imp4041a();
    Imp4041c(Imp4041b(0));
}
