// STATUS: MATCH
// FUNCTION: 00ac2b00
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// DOES: [Physics] Destroys a body: tells its listeners, gives its object for falling asleep back and frees its lists.
// NAME: hkEntity_dtor

#include <windows.h>

extern "C" {
    __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex);
    DWORD DAT_0195b754;
    void __cdecl hk_00acc2a0(void* obj);
}

class hkMemory {
public:
    void deallocate(void* p, int nbytes, int type);
};

static inline hkMemory* getMem() {
    return (hkMemory*)TlsGetValue(DAT_0195b754);
}

class hkBaseObject {
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject {
public:
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            short* ref = const_cast<short*>(&m_referenceCount);
            *ref -= 1;
            if (*ref == 0) {
                delete const_cast<hkReferencedObject*>(this);
            }
        }
    }
};

template <typename T>
class hkArray {
public:
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getMem()->deallocate(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

template <typename T>
class hkSmallArray {
public:
    T* m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;

    ~hkSmallArray() {
        if ((m_capacityAndFlags & 0x8000) == 0) {
            int cap = m_capacityAndFlags & 0x3fff;
            getMem()->deallocate(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct Elem48 {
    char pad[0x30];
};

class hkEntitySubobj {
public:
    char pad[0x130];
    ~hkEntitySubobj();
};

class hkWorldObject : public hkReferencedObject {
public:
    char pad_08[0x64];
    virtual ~hkWorldObject();
};

class hkEntity : public hkWorldObject {
public:
    hkSmallArray<Elem48> m_6c;      // +0x6c (cap at +0x72)
    hkArray<void*> m_74;            // +0x74 (cap at +0x7c)
    hkArray<char> m_80;             // +0x80 (cap at +0x88)
    hkReferencedObject* m_8c;       // +0x8c
    char pad_90[0x10];              // +0x90..+0x9f
    hkEntitySubobj m_a0;            // +0xa0..+0x1cf
    hkSmallArray<void*> m_1d0;      // +0x1d0 (cap at +0x1d6)
    hkSmallArray<void*> m_1d8;      // +0x1d8 (cap at +0x1de)
    hkSmallArray<void*> m_1e0;      // +0x1e0 (cap at +0x1e6)
    hkSmallArray<void*> m_1e8;      // +0x1e8 (cap at +0x1ee)

    virtual ~hkEntity();
};

hkEntity::~hkEntity() {
    hk_00acc2a0(this);
    if (m_8c) {
        m_8c->removeReference();
    }
}
