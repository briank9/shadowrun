// STATUS: 23.6%
// FUNCTION: 0x009b0950
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct MapVal {
    unsigned char b0;
    unsigned char b1;
    unsigned short pad2;
    int f4;
    int f8;
    int fc;
};

struct MapNode {
    MapNode* pNext;
    unsigned int key;
    MapVal val;
};

struct AkMap {
    MapNode* pHead;

    MapVal* Exists(unsigned int key) {
        for (MapNode* p = pHead; p != 0; p = p->pNext) {
            if (p->key == key) {
                return &p->val;
            }
        }
        return 0;
    }

    MapVal* Set(unsigned int key, MapVal val);
};

struct MapHolder {
    char pad00[0xe0];
    AkMap m_mapE0;

    int Wwise_FUN_009b0950(unsigned int key, unsigned char flag);
};

int MapHolder::Wwise_FUN_009b0950(unsigned int key, unsigned char flag) {
    MapVal* pVal = m_mapE0.Exists(key);
    if (pVal != 0) {
        pVal->b0 = flag;
        return 1;
    }
    MapVal v;
    v.b0 = flag;
    v.b1 = 0;
    v.fc = 0;
    v.f4 = 0;
    v.f8 = 0;
    int eResult = 2;
    if (m_mapE0.Set(key, v) != 0) {
        eResult = 1;
    }
    return eResult;
}
