// STATUS: MATCH
// DOES: [AI] Destroys the order "walk to a place" for a character.
// NAME: sr::MoveToObeyCommand::~MoveToObeyCommand
// sr::MoveToObeyCommand destructor (labelled ObeyCommand::ctor_dtor): member at +0x10 (dtor 0x5865e0), then the
// inline ObeyCommand dtor (refcounted string at +0xc), then the out-of-line base dtor 0x46dee0.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

struct Member10 {
    int v;
    ~Member10();            // 0x5865e0
};

struct CmdBase {
    char pad_4[0x8];
    virtual ~CmdBase();     // 0x46dee0
};

namespace sr {
struct ObeyCommand : CmdBase {
    RefStr name;            // +0xc
    virtual ~ObeyCommand() {}
};
struct MoveToObeyCommand : ObeyCommand {
    Member10 m10;           // +0x10
    virtual ~MoveToObeyCommand();
};

// FUNCTION: 008330a0
MoveToObeyCommand::~MoveToObeyCommand() {
}
}
