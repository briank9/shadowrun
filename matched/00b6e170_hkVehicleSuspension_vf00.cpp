// STATUS: MATCH
// FUNCTION: 00b6e170 ??_GhkVehicleSuspension@@UAEPAXI@Z
// FLAGS: /O2 /Gy /EHs-c- /MT
// DOES: [Physics] Destroys a hkVehicleSuspension and frees its memory if asked to.
// NAME: hkVehicleSuspension_DeletingDestructor
extern "C" {
    unsigned long g_tls_195b754;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
}
struct hkMemory {
    void deallocateChunk(void* p, int size, int type);
};
template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tls_195b754);
            mem->deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
};
struct WheelInfo {
    char pad[0x30];
};
struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    static void operator delete(void* p) {
        hkReferencedObject* obj = (hkReferencedObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tls_195b754);
        mem->deallocateChunk(obj, obj->m_memSizeAndFlags, 0xb);
    }
};
struct hkVehicleSuspension : public hkReferencedObject {
    hkArray<WheelInfo> m_wheelParams;
    hkVehicleSuspension();
};
hkVehicleSuspension::hkVehicleSuspension() {}
