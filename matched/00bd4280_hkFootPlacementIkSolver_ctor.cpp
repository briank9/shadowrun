// STATUS: 9.1% ctor stub diff
// FLAGS: /O2 /Gy

struct hkBaseObject {
    virtual ~hkBaseObject();
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

struct hkFootPlacementIkSolver : hkReferencedObject {
    hkFootPlacementIkSolver();
};

// FUNCTION: 00bd4280
hkFootPlacementIkSolver::hkFootPlacementIkSolver() {
    m_referenceCount = 1;
    m_memSizeAndFlags = 0;
}
