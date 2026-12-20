// STATUS: 18.4% (written from disassembly, Havok /GS-, eax/edi custom reg convention)
// FUNCTION: 0x00b4a0d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

struct hkArr {
    void* data;
    int size;
    int cap;
    hkArr() : data(0), size(0), cap(0x80000000) {}
};
struct hkOutObj {
    hkArr a0, a1, a2, a3;
    void Destroy();
};
struct hkStream {
    virtual void vf00();
    virtual void vf04();
    virtual void Write(int a1, const void* hdr, void* pType, hkOutObj* out);
};
struct hkHeader {
    unsigned int magic0;    // 0x00: 0x57e0e057
    unsigned int magic1;    // 0x04: 0x10c0c010
    int version;            // 0x08
    int layout;             // 0x0c: 4
    unsigned char rules[4]; // 0x10
    int extra;              // 0x14
    char pad[0x28];         // sizeof == 0x40
};
struct hkMeta {
    int version;            // +0x00
    unsigned char rules[4]; // +0x04
    int pad08;              // +0x08
    const char* name;       // +0x0c
};
extern "C" void __cdecl hkMemset_a4e110(void* p, int v, unsigned int n);
extern "C" void __cdecl hkMemcpy_a4e0f0(void* d, const void* s, unsigned int n);
extern "C" void __cdecl hkPadStr_b4c640(char* dst, unsigned int n);
extern "C" void __cdecl hkCopyStr_a4dfe0(char* dst, const char* src, unsigned int n);
extern char g_type_1986924[];

void __cdecl hk_00b4a0d0(hkStream* stream, const hkMeta* meta, int a1, int extra) {
    hkHeader hdr;
    hkMemset_a4e110(&hdr, -1, 0x40);
    hdr.magic0 = 0x57e0e057u;
    hdr.magic1 = 0x10c0c010u;
    hdr.pad[0x24] = 0;
    hdr.version = meta->version;
    hdr.layout = 4;
    hkMemcpy_a4e0f0(hdr.rules, meta->rules, 4);
    hdr.extra = extra;
    char nameBuf[0x10];
    hkMemset_a4e110(nameBuf, -1, 8);
    if (meta->name == 0) {
        hkPadStr_b4c640(nameBuf, 0x10);
    } else {
        hkCopyStr_a4dfe0(nameBuf, meta->name, 0x10);
    }
    hkOutObj out;
    stream->Write(a1, &hdr, g_type_1986924, &out);
    out.Destroy();
}
