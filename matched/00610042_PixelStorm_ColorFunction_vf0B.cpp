// STATUS: 4.7% original has an EH frame (fs:[0], handler 0xe404a8) plus a /GS cookie and a state slot; one local with a dtor is missing; not reached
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
void PixelStorm::ColorFunction::vf0B()
{
    vptr = &hkAllCdPointCollector_vftable;
    unsigned v = field_18;
    if ((int)v >= 0) {
        hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(DAT_0195b754);
        m->FreeBlock(field_10, (v & 0x3fffffff) * 0x30, 0x15);
    }
    vptr = &hkCdPointCollector_vftable;
}
