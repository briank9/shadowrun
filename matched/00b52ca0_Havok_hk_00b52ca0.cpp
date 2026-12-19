// STATUS: 7.6% partial
// FUNCTION: 00b52ca0
// FLAGS: /O2 /Gy /EHs-c-
#include <string.h>
extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    void __cdecl hkOstream_ctor(void* os, void* arr);
    void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);
    void __cdecl Pool_AllocZero0x80(void* p);
    void __cdecl FUN_00b465f0(void* a, void* b);
    void __cdecl hkObjectCopier_ctor(void* c, void* a, void* b);
    void __cdecl hkObjectCopier_copy(void* c, void* obj, void* cls, void* os, void* ctx, void* fixups);
    void __cdecl HashSet_Insert(void* h, void* k, size_t v);
    void* __cdecl Accessor_ReadFirstDword(void* cls);
    int __cdecl HashTable_FindValue(void* t, int k, int def);
    int __cdecl Hash_ProbeSlotIndex(void* t, int k);
    char* __cdecl List_GetLastNodeFlag(void* p, void* out);
    void __cdecl Pool_FreeBlock(void* p, int size, int tag);
    void* __cdecl Pool_AllocTaggedBlock(size_t size, int tag);
}
extern unsigned long DAT_0195b754;
extern char DAT_01164460;

struct B52C_Arr {
    char* data;
    int size;
    int cap;
};

struct B52C_Reg {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void* vf0C(void* obj);
};

struct B52C_Pair { void* obj; void* cls; };
struct B52C_Rec { size_t off; void* obj; void* cls; };

void* __cdecl hk_00b52ca0(void* root, void* rootCls, int useMap, B52C_Reg* reg, int* outSize, void* flags) {
    B52C_Arr buf = { 0, 0, (int)0x80000000 };
    char os[24];
    hkOstream_ctor(os, &buf);
    B52C_Arr localFix = { 0, 0, (int)0x80000000 };
    B52C_Arr globalFix = { 0, 0, (int)0x80000000 };
    B52C_Arr queue = { 0, 0, (int)0x80000000 };
    Buffer_GrowDoubleCopy(&queue, 8);
    ((B52C_Pair*)queue.data)[queue.size].obj = root;
    ((B52C_Pair*)queue.data)[queue.size].cls = rootCls;
    queue.size++;
    char ht[128];
    Pool_AllocZero0x80(ht);
    B52C_Arr recs = { 0, 0, (int)0x80000000 };
    FUN_00b465f0(ht, &DAT_01164460);
    FUN_00b465f0(ht, &DAT_01164460);
    char copier[48];
    hkObjectCopier_ctor(copier, &queue, flags);
    for (int i = 0; i < queue.size; ++i) {
        B52C_Pair* p = &((B52C_Pair*)queue.data)[i];
        void* obj = p->obj;
        void* cls = p->cls;
        HashSet_Insert(ht, obj, (size_t)buf.size);
        int prevGlobal = globalFix.size;
        char tmp;
        if (*List_GetLastNodeFlag(cls, &tmp)) {
            cls = reg->vf0C(obj);
        }
        size_t off = (size_t)buf.size;
        void* name = Accessor_ReadFirstDword(cls);
        if (recs.size == (recs.cap & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&recs, 0xc);
        }
        B52C_Rec* r = &((B52C_Rec*)recs.data)[recs.size++];
        r->off = off; r->obj = obj; r->cls = name;
        hkObjectCopier_copy(copier, obj, cls, os, cls, &localFix);
        for (int j = prevGlobal; j < globalFix.size; ++j) {
            int* gf = (int*)(globalFix.data + j * 0xc);
            int target = gf[1];
            if (!target) continue;
            int mapped = useMap ? HashTable_FindValue(ht, target, 0) : 0;
            if (mapped) {
                gf[1] = mapped;
            } else if (Hash_ProbeSlotIndex(ht, target) > 0) {
                if (queue.size == (queue.cap & 0x3fffffff)) {
                    Buffer_GrowDoubleCopy(&queue, 8);
                }
                ((B52C_Pair*)queue.data)[queue.size].obj = (void*)target;
                ((B52C_Pair*)queue.data)[queue.size].cls = (void*)gf[2];
                queue.size++;
            }
        }
    }
    if (buf.size == 0) {
        if ((recs.cap & 0x80000000) == 0) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(recs.data, (recs.cap & 0x3fffffff) * 0xc, 0x15);
        }
        if ((queue.cap & 0x80000000) == 0) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(queue.data, (queue.cap & 0x3fffffff) * 8, 0x15);
        }
        if ((buf.cap & 0x80000000) == 0) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(buf.data, (buf.cap & 0x3fffffff), 0x15);
        }
        return 0;
    }
    TlsGetValue(DAT_0195b754);
    void* dst = Pool_AllocTaggedBlock((size_t)buf.size, 5);
    memcpy(dst, buf.data, (size_t)buf.size);
    if (outSize) *outSize = buf.size;
    return dst;
}
