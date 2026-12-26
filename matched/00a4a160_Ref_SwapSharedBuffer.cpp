// STATUS: MATCH (Havok hkMemory::replaceInstance; the dead lea comes from the stock removeReference with delete this / virtual dtor)
// DOES: [Memory] Sets the common memory object of the physics engine and releases the old one.
// NAME: hkMemory::replaceInstance
class hkMemory {
public:
    virtual ~hkMemory();
    static void replaceInstance(hkMemory* m);
    __forceinline void addReference() { ++m_referenceCount; }
    __forceinline void removeReference() {
        --m_referenceCount;
        if (m_referenceCount == 0) {
            delete this;
        }
    }
    int m_memoryState;
    int m_criticalMemoryLimit;
protected:
    static hkMemory* s_instance;
    int m_referenceCount;
};

// FUNCTION: 00a4a160
void hkMemory::replaceInstance(hkMemory* m) {
    if (m) {
        m->addReference();
    }
    if (s_instance) {
        s_instance->removeReference();
    }
    s_instance = m;
}
