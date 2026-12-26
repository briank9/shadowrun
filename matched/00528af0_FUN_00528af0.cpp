// STATUS: MATCH
// NAME: Adept::EventSite::Create
// DOES: [Objects] Creates a place for events on an object (0x60 bytes) in the given memory pool.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <intrin.h>
namespace sr {
extern int g_emitterType;
struct Site528330 {
    virtual void Update();
    char pad[0x4c];
    Site528330(int) throw();
};
struct srEmitter : Site528330 {
    static void* operator new(unsigned, void*);
    static void operator delete(void*, void*);
    virtual void Update();
    int f50; int f54; int f58; bool f5c; bool f5d; short pad5e;
    srEmitter() throw() : Site528330(g_emitterType) {
        _ReadWriteBarrier();
        f50 = 0; f54 = 0; f58 = 0; f5c = false; f5d = false;
    }
};
// FUNCTION: 00528af0
srEmitter* CreateEmitter(void* heap) { return new(heap) srEmitter; }
}
