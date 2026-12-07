// STATUS: MATCH
extern int g_Console_flag;
struct Console {
    virtual ~Console() throw();
    static void __cdecl operator delete(void* p);
};
Console::~Console() throw() { g_Console_flag = 0; }
// FUNCTION: 00bd7f50 ??_GConsole@@UAEPAXI@Z
void Console_Use(Console* p) { delete p; }
