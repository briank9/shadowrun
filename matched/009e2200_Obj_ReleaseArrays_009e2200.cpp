// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees all parts of the reverb effect (echo filters, delay lines, low-pass filters) and the effect itself.
// NAME: Wwise::Reverb_Term
// FUNCTION: 0x009e2200

#include <stddef.h>

struct IAkPluginMemAlloc {
    virtual void* Malloc(size_t uSize);
    virtual void Free(void* pMem);
};

struct ReverbUnitA {
    void Term(IAkPluginMemAlloc* pAlloc);
    ~ReverbUnitA();
};

struct ReverbUnitB {
    void Term(IAkPluginMemAlloc* pAlloc);
    ~ReverbUnitB();
};

struct Delay16 {
    unsigned long u00;
    void* pBuf;
    unsigned long u08;
    unsigned long u0c;

    __forceinline void Term(IAkPluginMemAlloc* pAlloc) {
        if (pBuf) {
            pAlloc->Free(pBuf);
            pBuf = NULL;
        }
    }
};

struct Delay60 {
    unsigned char pad00[0x18];
    void* pBuf;
    unsigned char pad1c[0x20];

    __forceinline void Term(IAkPluginMemAlloc* pAlloc) {
        if (pBuf) {
            pAlloc->Free(pBuf);
            pBuf = NULL;
        }
    }
};

struct ReverbFX {
    virtual void vf00();
    virtual int Obj_ReleaseArrays_009e2200(IAkPluginMemAlloc* pAlloc);
    ~ReverbFX() {}

    void* m_pParams;
    ReverbUnitA* m_pUnitA;
    ReverbUnitB* m_pUnitB;
    void* m_pFilters;
    unsigned char pad14[0x10];
    Delay16* m_pArr24;
    Delay16* m_pArr28;
    Delay60* m_pArr2c;
    void* m_apPtrs30[10];
    unsigned char pad58[0x88];
    unsigned long m_uCountE0;
};

int ReverbFX::Obj_ReleaseArrays_009e2200(IAkPluginMemAlloc* pAlloc) {
    if (m_pUnitA != NULL) {
        m_pUnitA->Term(pAlloc);
        if (m_pUnitA != NULL) {
            m_pUnitA->~ReverbUnitA();
        }
        pAlloc->Free(m_pUnitA);
        m_pUnitA = NULL;
    } else if (m_pUnitB != NULL) {
        m_pUnitB->Term(pAlloc);
        if (m_pUnitB != NULL) {
            m_pUnitB->~ReverbUnitB();
        }
        pAlloc->Free(m_pUnitB);
        m_pUnitB = NULL;
    }

    if (m_pArr24 != NULL) {
        for (unsigned long i = 0; i < m_uCountE0; ++i) {
            m_pArr24[i].Term(pAlloc);
        }
        pAlloc->Free(m_pArr24);
        m_pArr24 = NULL;
    }

    if (m_pArr28 != NULL) {
        for (unsigned long i = 0; i < m_uCountE0; ++i) {
            m_pArr28[i].Term(pAlloc);
        }
        pAlloc->Free(m_pArr28);
        m_pArr28 = NULL;
    }

    if (m_pArr2c != NULL) {
        for (unsigned long i = 0; i < m_uCountE0; ++i) {
            m_pArr2c[i].Term(pAlloc);
        }
        pAlloc->Free(m_pArr2c);
        m_pArr2c = NULL;
    }

    if (m_pFilters != NULL) {
        pAlloc->Free(m_pFilters);
        m_pFilters = NULL;
    }

    for (int i = 0; i < 10; ++i) {
        if (m_apPtrs30[i] != NULL) {
            pAlloc->Free(m_apPtrs30[i]);
            m_apPtrs30[i] = NULL;
        }
    }

    this->~ReverbFX();
    pAlloc->Free(this);
    return 1;
}
