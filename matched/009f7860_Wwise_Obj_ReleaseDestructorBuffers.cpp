// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees all parts of the second reverb effect and the effect itself.
// NAME: Wwise::LiteReverb_Term
// FUNCTION: 009f7860

struct Alloc009f7860 {
    virtual void* Malloc(unsigned long size) = 0;
    virtual void Free(void* ptr) = 0;
};

struct SubA009f7860 {
    ~SubA009f7860();
    void Term(Alloc009f7860* pAlloc);
};

struct SubB009f7860 {
    ~SubB009f7860();
    void Term(Alloc009f7860* pAlloc);
};

struct Elem10_009f7860 {
    unsigned long pad00;
    void* pBuf;
    unsigned long pad08;
    unsigned long pad0C;

    inline void Term(Alloc009f7860* in_pAllocator) {
        if (pBuf != 0) {
            in_pAllocator->Free(pBuf);
            pBuf = 0;
        }
    }
};

struct Elem3C_009f7860 {
    unsigned char pad00[0x18];
    void* pBuf;
    unsigned char pad1C[0x20];

    inline void Term(Alloc009f7860* in_pAllocator) {
        if (pBuf != 0) {
            in_pAllocator->Free(pBuf);
            pBuf = 0;
        }
    }
};

struct Base009f7860 {
    virtual void Dummy() {}
    ~Base009f7860() {}
};

struct Obj009f7860 : public Base009f7860 {
    unsigned long pad04;
    SubA009f7860* m_pSubA;
    SubB009f7860* m_pSubB;
    void* m_pBuf10;
    unsigned char pad14[0x10];
    Elem10_009f7860* m_pArr1;
    Elem10_009f7860* m_pArr2;
    Elem3C_009f7860* m_pArr3;
    void* m_apDelay[16];
    unsigned char pad70[0xa0];
    unsigned long m_uCount;

    ~Obj009f7860() {}
    long Obj_ReleaseDestructorBuffers(Alloc009f7860* in_pAllocator);
};

long Obj009f7860::Obj_ReleaseDestructorBuffers(Alloc009f7860* in_pAllocator) {
    if (m_pSubA != 0) {
        m_pSubA->Term(in_pAllocator);
        if (m_pSubA) {
            m_pSubA->~SubA009f7860();
        }
        in_pAllocator->Free(m_pSubA);
        m_pSubA = 0;
    } else if (m_pSubB != 0) {
        m_pSubB->Term(in_pAllocator);
        if (m_pSubB) {
            m_pSubB->~SubB009f7860();
        }
        in_pAllocator->Free(m_pSubB);
        m_pSubB = 0;
    }

    if (m_pArr1 != 0) {
        for (unsigned long i = 0; i < m_uCount; ++i) {
            m_pArr1[i].Term(in_pAllocator);
        }
        in_pAllocator->Free(m_pArr1);
        m_pArr1 = 0;
    }

    if (m_pArr2 != 0) {
        for (unsigned long i = 0; i < m_uCount; ++i) {
            m_pArr2[i].Term(in_pAllocator);
        }
        in_pAllocator->Free(m_pArr2);
        m_pArr2 = 0;
    }

    if (m_pArr3 != 0) {
        for (unsigned long i = 0; i < m_uCount; ++i) {
            m_pArr3[i].Term(in_pAllocator);
        }
        in_pAllocator->Free(m_pArr3);
        m_pArr3 = 0;
    }

    if (m_pBuf10 != 0) {
        in_pAllocator->Free(m_pBuf10);
        m_pBuf10 = 0;
    }

    for (unsigned long i = 0; i < 16; ++i) {
        if (m_apDelay[i] != 0) {
            in_pAllocator->Free(m_apDelay[i]);
            m_apDelay[i] = 0;
        }
    }

    this->~Obj009f7860();
    in_pAllocator->Free(this);
    return 1;
}
