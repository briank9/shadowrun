// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the border of the world and gives its six box phantoms back.
// NAME: hkBroadPhaseBorder_dtor

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct hkReferencedObject : public hkBaseObject {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
};
struct hkWorldDeletionListener {
    virtual ~hkWorldDeletionListener() {}
};
struct hkPhantomOverlapListener {
    virtual ~hkPhantomOverlapListener() {}
};
struct hkPhantom {
    void removeRef();
};

struct hkBroadPhaseBorder : public hkReferencedObject,
    public hkWorldDeletionListener,
    public hkPhantomOverlapListener {
    char m_pad10[4];
    hkPhantom* m_phantoms[6];

    virtual ~hkBroadPhaseBorder();
};

// FUNCTION: 00ad2480
hkBroadPhaseBorder::~hkBroadPhaseBorder() {
    for (int i = 0; i < 6; ++i) {
        if (m_phantoms[i]) {
            m_phantoms[i]->removeRef();
            m_phantoms[i] = 0;
        }
    }
}
