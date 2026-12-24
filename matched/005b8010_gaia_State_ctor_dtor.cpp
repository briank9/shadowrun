// STATUS: MATCH
// DOES: [AI] Destroys the basic part of an AI behaviour with its name.
// NAME: gaia::State::~State
// FUNCTION: 005b8010 ??1State@gaia@@UAE@XZ
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* alloc) throw();
extern void* DAT_011e86d8;

namespace gaia {

struct WSRefD {
    char* s;
    ~WSRefD() throw() {
        if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) {
            Mem_FreeOrRelease(s - 4, DAT_011e86d8);
        }
    }
};

struct StateBase {
    virtual ~StateBase() throw();
};

struct State : StateBase {
    char pad_4[0x18];
    WSRefD name_1c;
    virtual ~State() throw() {}
};

}

void UseState(gaia::State* p) { p->gaia::State::~State(); }
