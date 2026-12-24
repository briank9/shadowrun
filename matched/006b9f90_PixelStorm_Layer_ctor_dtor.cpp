// STATUS: MATCH
// DOES: [Particles] Destroys the settings of a layer of an effect.
// NAME: PixelStorm::Layer::~Layer
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
namespace PixelStorm {
struct LayerBase {
    virtual ~LayerBase();
};
struct RefStr {
    char* p;
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement((long*)(p - 4)) == 0) {
                Mem_FreeOrRelease(p - 4, g_heap_11e86d8);
            }
        }
    }
};
struct Layer : LayerBase {
    char pad0[0x40 - 4];
    RefStr s40;          // +0x40
    virtual ~Layer();
};
}
// FUNCTION: 006b9f90 ??1Layer@PixelStorm@@UAE@XZ
PixelStorm::Layer::~Layer() throw() {}
