// STATUS: 22.7% Havok default factory registration; register schedule differs
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
inline void* operator new(unsigned int, void* p) { return p; }
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" unsigned long __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_memTlsIndex;

struct hkMemory {
    void* __thiscall allocate(int numBytes, int align);
};

struct hkReferencedObject {
    void** m_vftable;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) {
                typedef void (__thiscall *Dtor)(hkReferencedObject*, int);
                ((Dtor)m_vftable[0])(this, 1);
            }
        }
    }
};

struct hkSimpleConstraintFactory : public hkReferencedObject {
    hkSimpleConstraintFactory(void* arg1);
};
struct hkReportFactory : public hkReferencedObject {
    hkReportFactory(void* arg1);
};

struct hkNullContactMgrFactory : public hkReferencedObject {
    void* m_vftable2;
    unsigned short m_pad0c;
    unsigned short m_f0e;
    int m_f10;
};

extern void* g_vftable_fe6e38;
extern void* g_vftable_fe6dd8;

struct hkDispatcher {
    void __thiscall registerFactory(hkReferencedObject* f, int id);
};

// FUNCTION: 00aa4690
void hkRegisterDefaultFactories(void* arg1, hkDispatcher* dispatcher) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_memTlsIndex);
    hkReferencedObject* f1 = (hkReferencedObject*)mem->allocate(0xc, 0x20);
    f1->m_memSizeAndFlags = 0xc;
    f1 = new (f1) hkSimpleConstraintFactory(arg1);

    hkMemory* mem2 = (hkMemory*)TlsGetValue(g_memTlsIndex);
    hkReferencedObject* f2 = (hkReferencedObject*)mem2->allocate(0xc, 0x20);
    f2->m_memSizeAndFlags = 0xc;
    f2 = new (f2) hkReportFactory(arg1);

    hkMemory* mem3 = (hkMemory*)TlsGetValue(g_memTlsIndex);
    hkNullContactMgrFactory* f3 = (hkNullContactMgrFactory*)mem3->allocate(0x14, 4);
    f3->m_memSizeAndFlags = 0x14;
    f3->m_referenceCount = 1;
    f3->m_vftable = &g_vftable_fe6e38;
    f3->m_f0e = 1;
    f3->m_f10 = 3;
    f3->m_vftable2 = &g_vftable_fe6dd8;

    dispatcher->registerFactory(f1, 1);
    dispatcher->registerFactory(f2, 2);
    dispatcher->registerFactory(f3, 3);

    f1->removeReference();
    f2->removeReference();
    f3->removeReference();
}
