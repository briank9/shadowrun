// STATUS: 100.0% MATCH
// FUNCTION: 00aa14d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Reflection] For loading older Havok files, class hkMeshBinding: turns the single bone mapping into a list with one entry.
// NAME: hkVersion_MeshBinding_Mappings_00aa14d0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory;
struct hkMemory { void* allocate(int size, int type); };
struct hkBool { unsigned char v; };
struct hkPair { int a, b; };
struct hkField {
    int pad[2];
    hkField(void* obj, const char* name);
    hkBool isValid();
    hkPair* getPair(int idx);
};
struct hkRegistry {
    virtual void v0(); virtual void v1();
    virtual void addBlock(void* p);
};
void __cdecl Havok_FUN_00aa14d0(void* oldObj, void* newObj, hkRegistry* reg) {
    hkField f1(oldObj, "mapping");
    hkField f2(newObj, "mappings");
    if (f1.isValid().v && f2.isValid().v) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsThreadMemory);
        hkPair* dst = (hkPair*)mem->allocate(8, 5);
        reg->addBlock(dst);
        hkPair* src = f1.getPair(0);
        dst->a = src->a;
        dst->b = src->b;
        hkPair* p2 = f2.getPair(0);
        p2->a = (int)dst;
        p2->b = 1;
    }
}
