// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the smartlink tech (number 16).
// NAME: sr::Smartlink::Model::~Model
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

namespace sr {

struct TechModel {
    virtual ~TechModel() throw();
};

struct RefString {
    char* s;
    ~RefString() throw() {
        if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) {
            Mem_FreeOrRelease(s - 4, g_heap_11e86d8);
        }
    }
};

// FUNCTION: 007e1860 ??1SmartlinkModel@sr@@UAE@XZ
struct SmartlinkModel : TechModel {
    char pad_0[0xe0 - 4];
    RefString name;

    virtual ~SmartlinkModel() throw() {}
};

static SmartlinkModel g_smartlink_model;

}  // namespace sr
