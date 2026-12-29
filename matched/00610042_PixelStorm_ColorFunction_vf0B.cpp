// OLD VERSION, kept for reference, do not work on it: this address is the middle of matched/00610040_hkAllCdPointCollector_Dtor.cpp (125 bytes).
// STATUS: 20.8% improved from 4.7% by adding ScopedGuard local to emit EH frame and /GS cookie
// DOES: [Physics] Not a function of its own: a piece from the middle of the one at 00610040. Destroys a collector that keeps all contact points and gives the point array back to the physics thread memory.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long DAT_0195b754;
extern char hkAllCdPointCollector_vftable;
extern char hkCdPointCollector_vftable;

struct hkThreadMemory {
    void FreeBlock(void* p, unsigned size, int memClass);
};

namespace PixelStorm {
struct ColorFunction {
    void* vptr;
    char pad_0[0xc];
    void* field_10;
    unsigned field_18;
    void vf0B();
};
}

// FUNCTION: 00610042
struct ScopedGuard { ~ScopedGuard(); };
void PixelStorm::ColorFunction::vf0B()
{
    ScopedGuard g;
    vptr = &hkAllCdPointCollector_vftable;
    unsigned v = field_18;
    if ((int)v >= 0) {
        hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(DAT_0195b754);
        m->FreeBlock(field_10, (v & 0x3fffffff) * 0x30, 0x15);
    }
    vptr = &hkCdPointCollector_vftable;
}
