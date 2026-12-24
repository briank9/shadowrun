// FUNCTION: 0x00629260
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Memory] Frees the movement states of a character: ground, air, jump, ladder and grapple.
// NAME: Havok::CharacterPhantomGlue::FreeStates
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    mutable short m_referenceCount;
    virtual ~hkReferencedObject();
    inline void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkOwner {
    char m_pad[0x4c];
    hkReferencedObject* m_4c;
    hkReferencedObject* m_50;
    hkReferencedObject* m_54;
    hkReferencedObject* m_58;
    hkReferencedObject* m_5c;
    hkReferencedObject* m_60;
    hkReferencedObject* m_64;
    void cleanup();
};

void hkOwner::cleanup() {
    if (m_4c) {
        delete m_4c;
    }
    m_50->removeReference();
    m_50 = 0;
    m_54->removeReference();
    m_54 = 0;
    m_58->removeReference();
    m_58 = 0;
    m_5c->removeReference();
    m_5c = 0;
    m_60->removeReference();
    m_60 = 0;
    m_64->removeReference();
    m_64 = 0;
}
