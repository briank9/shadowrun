// STATUS: PARTIAL (16.4%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct hkMemAlloc {
    void deallocate(void* p, int numBytes, int flag); // 0xa49ce0
};
extern hkMemAlloc* __cdecl hkGetMemory(void* mgr); // [0x198b184]
extern void* g_memMgr; // 0x195b754

struct hkArrayBase {
    void* data;
    int size;
    int capacityAndFlags;
};

void __cdecl hkArrayUtil_reserve(hkArrayBase* arr, int numElem, int elemSize); // 0xa4dbe0
void __cdecl hkArrayUtil_reserveMore(hkArrayBase* arr, int elemSize);          // 0xa4dc60

template <typename T>
struct hkArray {
    T* data;
    int size;
    int capacityAndFlags;
    hkArray() : data(0), size(0), capacityAndFlags((int)0x80000000) {}
    ~hkArray() {
        if ((capacityAndFlags & 0x80000000) == 0) {
            hkGetMemory(g_memMgr)->deallocate(data, (capacityAndFlags & 0x3fffffff) * sizeof(T), 0x15);
        }
    }
    void pushBack(const T& v) {
        if (size == (capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore((hkArrayBase*)this, sizeof(T));
        }
        data[size++] = v;
    }
    void setSize(int n) {
        int cap = capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int next = cap * 2;
            if (n > next) next = n;
            hkArrayUtil_reserve((hkArrayBase*)this, next, sizeof(T));
        }
        size = n;
    }
};

template <typename T, int N>
struct hkInplaceArray {
    T* data;
    int size;
    int capacityAndFlags;
    T storage[N];
    hkInplaceArray() : data(storage), size(0), capacityAndFlags((int)(0x80000000 | N)) {}
    ~hkInplaceArray() {
        if ((capacityAndFlags & 0x80000000) == 0) {
            hkGetMemory(g_memMgr)->deallocate(data, (capacityAndFlags & 0x3fffffff) * sizeof(T), 0x15);
        }
    }
    void pushBack(const T& v) {
        if (size == (capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore((hkArrayBase*)this, sizeof(T));
        }
        data[size++] = v;
    }
};

struct hkMap {
    void* elem;
    int mask;
    int count;
    hkMap();                         // 0xa4d860
    ~hkMap();                        // 0xa4d8b0
    int findKey(void* key) const;    // 0xa4cd00
    void insert(void* key, int val); // 0xa4cc80
    int getVal(void* key) const {
        int idx = findKey(key);
        return ((int*)elem)[mask + idx + 1];
    }
};

struct Edge {
    char pad0[0x14];
    void* a; // +0x14
    void* b; // +0x18
};

struct NodeInfo {
    int side;
    int prevNode;
    void* edge;
    int dist;
};

void __cdecl GetNeighbors(hkArray<Edge*>* edges, void* node, hkInplaceArray<void*, 32>* outNodes, hkInplaceArray<void*, 32>* outEdges); // 0xb66eb0

// FUNCTION: 00b67162
int Havok_FUN_00b67162(hkArray<Edge*>* edges, void* startNode, void* endNode, hkArray<void*>* outNodes, hkArray<void*>* outEdges) {
    hkArray<void*> nodes;
    hkMap map;

    for (int i = 0; i < edges->size; ++i) {
        Edge* e = edges->data[i];
        if (map.findKey(e->a) <= map.mask) {
            map.insert(e->a, nodes.size);
            nodes.pushBack(e->a);
        }
        if (map.findKey(e->b) <= map.mask) {
            map.insert(e->b, nodes.size);
            nodes.pushBack(e->b);
        }
    }

    hkInplaceArray<NodeInfo, 32> info;
    if (nodes.size > 32) {
        int n = nodes.size < 64 ? 64 : nodes.size;
        hkArrayUtil_reserve((hkArrayBase*)&info, n, sizeof(NodeInfo));
    }
    info.size = nodes.size;
    for (int i = 0; i < info.size; ++i) {
        info.data[i].side = -1;
    }

    hkInplaceArray<int, 32> queue[2];
    int head[2] = { -1, -1 };

    int startIdx = map.getVal(startNode);
    int endIdx = map.getVal(endNode);

    info.data[startIdx].side = 0;
    info.data[startIdx].prevNode = -1;
    info.data[startIdx].edge = 0;
    info.data[startIdx].dist = 0;

    info.data[endIdx].side = 1;
    info.data[endIdx].prevNode = -1;
    info.data[endIdx].edge = 0;
    info.data[endIdx].dist = 0;

    queue[0].pushBack(startIdx);
    queue[1].pushBack(endIdx);

    hkInplaceArray<void*, 32> nbrNodes;
    hkInplaceArray<void*, 32> nbrEdges;

    int found = 0;
    int side = 0;
    int meetNode[2];
    int meetLen[2];
    void* meetEdge = 0;

    while (!found) {
        head[side]++;
        int other = 1 - side;
        if (head[side] >= queue[side].size) {
            return 1;
        }
        int cur = queue[side].data[head[side]];
        nbrNodes.size = 0;
        nbrEdges.size = 0;
        GetNeighbors(edges, nodes.data[cur], &nbrNodes, &nbrEdges);

        for (int i = 0; i < nbrNodes.size && !found; ++i) {
            int nIdx = map.getVal(nbrNodes.data[i]);
            int nSide = info.data[nIdx].side;
            if (nSide == side) {
                continue;
            }
            if (nSide == other) {
                meetLen[side] = info.data[cur].dist + 1;
                meetLen[other] = info.data[nIdx].dist + 1;
                meetNode[side] = cur;
                meetNode[other] = nIdx;
                meetEdge = nbrEdges.data[i];
                found = 1;
            } else {
                queue[side].pushBack(nIdx);
                info.data[nIdx].side = side;
                info.data[nIdx].prevNode = queue[side].data[head[side]];
                info.data[nIdx].edge = nbrEdges.data[i];
                info.data[nIdx].dist = info.data[cur].dist + 1;
            }
        }
        side = other;
    }

    int total = meetLen[0] + meetLen[1];
    outNodes->size = 0;
    outNodes->setSize(total);
    outEdges->size = 0;
    outEdges->setSize(total);

    int cur = meetNode[0];
    for (int i = meetLen[0] - 1; i > 0; --i) {
        outNodes->data[i] = nodes.data[cur];
        outEdges->data[i - 1] = info.data[cur].edge;
        cur = info.data[cur].prevNode;
    }
    outNodes->data[0] = nodes.data[cur];
    outEdges->data[meetLen[0] - 1] = meetEdge;

    cur = meetNode[1];
    for (int i = 0; i < meetLen[1]; ++i) {
        outNodes->data[meetLen[0] + i] = nodes.data[cur];
        outEdges->data[meetLen[0] + i] = info.data[cur].edge;
        cur = info.data[cur].prevNode;
    }
    outEdges->size--;
    return 0;
}
