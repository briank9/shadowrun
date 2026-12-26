// STATUS: MATCH
// DOES: [Network] Destroys the output of the network library, so that none is in use, and, when wanted, frees it.
// NAME: Netlib_Console_Delete
extern int g_Console_flag;
struct Console {
    virtual ~Console() throw();
    static void __cdecl operator delete(void* p);
};
Console::~Console() throw() { g_Console_flag = 0; }
// FUNCTION: 00bd7f50 ??_GConsole@@UAEPAXI@Z
void Console_Use(Console* p) { delete p; }
