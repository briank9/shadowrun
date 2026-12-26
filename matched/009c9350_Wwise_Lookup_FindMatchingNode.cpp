// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c9350
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks for the voice that plays the sound with which the given one shall join without a gap; returns 1 when it is in a bus, or when it is still waiting.
// NAME: Wwise::LEngine_FindNextVoice

struct Sub14 {
    unsigned int GetKey();
};

struct HashNode {
    unsigned int f00;
    HashNode* pNext04;
    unsigned int pad08[3];
    Sub14 sub14;
};

struct HashOwner {
    unsigned int f00;
    HashNode* pFirst04;
};

struct QueryObj {
    unsigned int key00;
    unsigned int pad04[2];
    HashOwner* pOwner0c;
    HashNode* pNode10;
};

extern HashOwner** g_pBegin;
extern HashOwner** g_pEnd;
extern HashNode* g_pOther;

int __cdecl Lookup_FindMatchingNode(QueryObj* pQuery) {
    unsigned int key = pQuery->key00;
    if (key == 0 || pQuery->pOwner0c != 0 || pQuery->pNode10 != 0) {
        return 0x1f;
    }
    for (HashOwner** it = g_pBegin; it != g_pEnd; ++it) {
        HashOwner* pOwner = *it;
        for (HashNode* pNode = pOwner->pFirst04; pNode != 0; pNode = pNode->pNext04) {
            if (pNode->sub14.GetKey() == key) {
                pQuery->pNode10 = pNode;
                pQuery->pOwner0c = pOwner;
                return 1;
            }
        }
    }
    for (HashNode* pNode = g_pOther; pNode != 0; pNode = pNode->pNext04) {
        if (pNode->sub14.GetKey() == key) {
            return 1;
        }
    }
    return 2;
}
