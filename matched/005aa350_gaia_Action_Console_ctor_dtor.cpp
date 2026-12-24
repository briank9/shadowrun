// STATUS: MATCH
// DOES: [Debug] Destroys the mission script action for console commands.
// NAME: gaia::Action_Console::~Action_Console
// FUNCTION: 005aa350 ??1Action_Console@gaia@@UAE@XZ
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* alloc) throw();
extern void* DAT_011e86d8;

namespace gaia {

struct WSRefC {
    char* s;
    ~WSRefC() throw() {
        if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) {
            Mem_FreeOrRelease(s - 4, DAT_011e86d8);
        }
    }
};

struct ActionBase {
    virtual ~ActionBase() throw();
};

struct Action_Console : ActionBase {
    char pad_4[0x54];
    WSRefC name_58;
    virtual ~Action_Console() throw() {}
};

}

void UseActionConsole(gaia::Action_Console* p) { p->gaia::Action_Console::~Action_Console(); }
