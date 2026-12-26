// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether the sound object, one above it or one of their buses has the given id; used to find sounds that count for the same play limit.
// NAME: Wwise::Node_IsLimitedBy

struct Bus {
    bool WalkParents(int id);
};

struct Node {
    unsigned char pad00[0x0c];
    int m_id;
    Node* m_pParent;
    Bus* m_pBus;
    unsigned char pad18[0x44];
    unsigned char m_flags;

    bool Node_FindRecursiveWithFlags(int id, bool bCheckedBus, bool bSkipSelf);
};

// FUNCTION: 009b6d70
bool Node::Node_FindRecursiveWithFlags(int id, bool bCheckedBus, bool bSkipSelf) {
    bool bFound = false;
    if (!bSkipSelf) {
        bFound = (id == m_id);
    }
    if (!bFound) {
        if (!bCheckedBus && m_pBus) {
            bFound = m_pBus->WalkParents(id);
            bCheckedBus = true;
            if (bFound)
                return bFound;
        }
        if (m_pParent) {
            if (m_flags & 2)
                bSkipSelf = true;
            bFound = m_pParent->Node_FindRecursiveWithFlags(id, bCheckedBus, bSkipSelf);
        }
    }
    return bFound;
}
