// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the list of character states and gives them back.
// NAME: hkCharacterStateManager_dtor
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            --((hkReferencedObject*)this)->m_referenceCount;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};
struct hkCharacterStateManager : hkBaseObject {
    int pad4;
    hkReferencedObject* m_states[11];
    virtual ~hkCharacterStateManager();
};

// FUNCTION: 00b66650 ??1hkCharacterStateManager@@UAE@XZ
hkCharacterStateManager::~hkCharacterStateManager() {
    for (int i = 0; i < 11; ++i) {
        if (m_states[i]) {
            m_states[i]->removeReference();
            m_states[i] = 0;
        }
    }
}
