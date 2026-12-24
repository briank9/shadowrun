// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the smartlink tech (number 16) and frees their memory.
// NAME: sr::Smartlink::Model::DeletingDtor
extern void* g_heap;
extern void __stdcall Free(void*, void*) throw();

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct RefString {
    long* data;
    RefString() : data(0) {}
    ~RefString() {
        if (data && InterlockedDecrement(data - 1) == 0)
            Free(data - 1, g_heap);
    }
};
struct Model {
    virtual ~Model() throw();
    char reserved[0xdc];
};
namespace sr {
struct SmartlinkModel : Model {
    RefString text;
    virtual ~SmartlinkModel() throw();
    static void operator delete(void* p) { Free(p, g_heap); }
};
SmartlinkModel::~SmartlinkModel() throw() {}
}

// FUNCTION: 007e18b0 ??_GSmartlinkModel@sr@@UAEPAXI@Z
void Destroy(sr::SmartlinkModel* p) { delete p; }
sr::SmartlinkModel* Create() { return new sr::SmartlinkModel; }
