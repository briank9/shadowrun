// STATUS: 8.6% partial
// FUNCTION: 00a59ff0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <new>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b754;

struct A59F_Mem {
    void* __thiscall alloc(int size, int tag);
};

struct A59F_Arr {
    char* data;
    int size;
    int cap;
    void __cdecl growDouble(int elemSize);
    void __thiscall reallocCopy(int newCap, int elemSize);
};

struct A59F_RefObj {
    virtual void vf00();
    short m_memSize;
    short m_refCount;
};

struct A59F_Storage {
    void* vftable;
    short m_memSize;
    short m_refCount;
    A59F_Arr m_shapes;
    A59F_Arr m_matIndices8;
    A59F_Arr m_matIndices16;

    A59F_Storage() : m_memSize(0x38), m_refCount(1) {
        m_shapes.data = 0; m_shapes.size = 0; m_shapes.cap = 0x80000000;
        m_matIndices8.data = 0; m_matIndices8.size = 0; m_matIndices8.cap = 0x80000000;
        m_matIndices16.data = 0; m_matIndices16.size = 0; m_matIndices16.cap = 0x80000000;
    }
};

struct A59F_Subpart {
    char pad00[1];
    unsigned char m_matType;
    char pad02[2];
    void* m_matBase;
    int m_matStride;
    char pad0c[0x0c];
    A59F_RefObj** m_shapes;
    int m_numShapes;
};

struct hkStorageExtendedMeshShape {
    char pad00[0x40];
    A59F_Arr m_subparts;
    char pad4c[0x20];
    A59F_Arr m_storage;

    void __thiscall hk_00a5aae0(A59F_Subpart* sp);
    void __thiscall vf09(A59F_Subpart* sp);
};

void __thiscall hkStorageExtendedMeshShape::vf09(A59F_Subpart* sp) {
    A59F_Arr* arr = &m_subparts;
    if (arr->size == (arr->cap & 0x3fffffff)) {
        arr->growDouble(0x70);
    }
    A59F_Subpart* dst = (A59F_Subpart*)(arr->data + arr->size * 0x70);
    arr->size++;

    A59F_Mem* mem = (A59F_Mem*)TlsGetValue(DAT_0195b754);
    void* raw = mem->alloc(0x38, 0x23);
    *(short*)((char*)raw + 4) = 0x38;
    A59F_Storage* st = new (raw) A59F_Storage();

    if (m_storage.size == (m_storage.cap & 0x3fffffff)) {
        m_storage.growDouble(4);
    }
    ((A59F_Storage**)m_storage.data)[m_storage.size++] = st;
    hk_00a5aae0(sp);

    for (int i = 0; i < sp->m_numShapes; ++i) {
        A59F_RefObj* obj = sp->m_shapes[i];
        if (st->m_shapes.size == (st->m_shapes.cap & 0x3fffffff)) {
            st->m_shapes.growDouble(4);
        }
        ((A59F_RefObj**)st->m_shapes.data)[st->m_shapes.size++] = obj;
        if (obj->m_memSize != 0) obj->m_refCount++;
    }
    dst->m_shapes = (A59F_RefObj**)st->m_shapes.data;
    dst->m_matType = sp->m_matType;
    if (!sp->m_matBase) {
        dst->m_matBase = 0;
        dst->m_matStride = 0;
    } else if (sp->m_matType == 1) {
        if (sp->m_matStride == 0) {
            if (st->m_matIndices8.size == (st->m_matIndices8.cap & 0x3fffffff)) {
                st->m_matIndices8.growDouble(1);
            }
            st->m_matIndices8.data[st->m_matIndices8.size++] = *(char*)sp->m_matBase;
            dst->m_matBase = st->m_matIndices8.data + st->m_matIndices8.size - 1;
        } else {
            int old = st->m_matIndices8.size;
            int need = old + sp->m_numShapes;
            int cap = st->m_matIndices8.cap & 0x3fffffff;
            if (cap < need) {
                int nc = cap * 2;
                st->m_matIndices8.reallocCopy(nc > need ? nc : need, 1);
            }
            st->m_matIndices8.size = need;
            char* base = st->m_matIndices8.data + old;
            dst->m_matBase = base;
            char* src = (char*)sp->m_matBase;
            for (int i = 0; i < sp->m_numShapes; ++i) {
                base[i] = *src;
                src += sp->m_matStride;
            }
        }
    } else {
        if (sp->m_matStride == 0) {
            if (st->m_matIndices16.size == (st->m_matIndices16.cap & 0x3fffffff)) {
                st->m_matIndices16.growDouble(2);
            }
            ((short*)st->m_matIndices16.data)[st->m_matIndices16.size++] = *(short*)sp->m_matBase;
            dst->m_matBase = st->m_matIndices16.data + (st->m_matIndices16.size - 1) * 2;
        } else {
            int old = st->m_matIndices16.size;
            int need = old + sp->m_numShapes;
            int cap = st->m_matIndices16.cap & 0x3fffffff;
            if (cap < need) {
                int nc = cap * 2;
                st->m_matIndices16.reallocCopy(nc > need ? nc : need, 2);
            }
            st->m_matIndices16.size = need;
            short* base = (short*)st->m_matIndices16.data + old;
            dst->m_matBase = base;
            char* src = (char*)sp->m_matBase;
            for (int i = 0; i < sp->m_numShapes; ++i) {
                base[i] = *(short*)src;
                src += sp->m_matStride;
            }
        }
    }
}
