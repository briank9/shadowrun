// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e0d70
// STATUS: MATCH
// DOES: [Audio] Destroys the parameters of the delay effect and gives their memory back.
// NAME: Wwise::DelayParams_Term

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct Mgr {
    virtual void V0();
    virtual void Free(void* p);
};

struct Obj {
    unsigned char cs[24];
    virtual ~Obj() {
        DeleteCriticalSection(cs);
    }
    int Destroy(Mgr* mgr) {
        if (this) {
            this->Obj::~Obj();
        }
        mgr->Free(this);
        return 1;
    }
};

int (Obj::*g_keep)(Mgr*) = &Obj::Destroy;
