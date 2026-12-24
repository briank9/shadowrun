// STATUS: MATCH
// DOES: [Map] Destroys a named place on a map.
// NAME: gaia::LocatorObject::~LocatorObject
// FUNCTION: 0058a420 ??1LocatorObject@gaia@@UAE@XZ
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* alloc) throw();
extern void* DAT_011e86d8;

namespace gaia {

struct WSRef {
    char* s;
    ~WSRef() throw() {
        if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) {
            Mem_FreeOrRelease(s - 4, DAT_011e86d8);
        }
    }
};

struct PoolBase {
    virtual ~PoolBase() throw();
};

struct LocatorObject : PoolBase {
    char pad_4[8];
    WSRef name_0c;
    virtual ~LocatorObject() throw() {}
};

}

void UseLocator(gaia::LocatorObject* p) { p->gaia::LocatorObject::~LocatorObject(); }
