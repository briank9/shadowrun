// STATUS: MATCH the whole function, 2190 bytes (the function table used to split it at 00b67162)
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Finds the shortest chain of constraints that links two bodies (breadth-first search from both ends).
// NAME: hkConstraintChainUtil::findEntitiesAndConstraintsPath
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                    // 0x195b754
struct hkThreadMemory {
    void deallocateChunk(void*, int, int);                   // 0xa49ce0
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);    // 0xa4dbe0
void hkArrayUtil_reserveMore(void* arr, int elemSize);       // 0xa4dc60

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline hkArray(T* p, int size, int capacity) : m_data(p), m_size(size), m_capacityAndFlags(capacity | 0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline int getSize() const { return m_size; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void clear() { m_size = 0; }
    __forceinline T* begin() { return m_data; }
    __forceinline void popBack() { m_size -= 1; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size] = e; m_size++;
    }
    __forceinline void setSize(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
    T m_storage[N];
    __forceinline ~hkInplaceArray() {}
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
};
struct hkEntity;
struct hkPointerIntMap {
    unsigned* m_elem;
    int m_numElems;
    int m_hashMod;
    hkPointerIntMap();                                       // 0xa4d860
    ~hkPointerIntMap();                                      // 0xa4d8b0
    int findKey(const void* key) const;                      // 0xa4cd00
    void insert(const void* key, int value);                 // 0xa4cc80
    __forceinline bool isValid(int it) const { return it <= m_hashMod; }
    __forceinline int lookup(const void* key) const { int it = findKey(key); return getValue(it); }
    __forceinline int getValue(int it) const { return m_elem[m_hashMod + 1 + it]; }
};

// hkErrStream: text stream writing into a caller-supplied buffer
struct hkErrStream {
    void* m_vtbl; int m_ref; void* m_writer;
    hkErrStream(void* buf, int size);                        // 0xa4aa60
    ~hkErrStream();                                          // 0xa4a860
    hkErrStream& operator<<(const char* s);                  // 0xa4a3f0
};
struct hkError {
    virtual ~hkError();
    virtual void vf04();
    virtual int message(int level, int id, const char* msg, const char* file, int line);
};
extern hkError* g_hkError;                                   // 0x195b8f4

struct hkEntity;
struct hkConstraintInstance {
    char pad_0[0x14];
    hkEntity* m_entities[2];                                 // 0x14
    __forceinline hkEntity* getEntityA() const { return m_entities[0]; }
    __forceinline hkEntity* getEntityB() const { return m_entities[1]; }
};
enum hkResult { HK_SUCCESS, HK_FAILURE };
// entities linked to one entity, with the linking constraints
void findAdjacentEntities(const hkArray<hkConstraintInstance*>& constraints, hkEntity* entity,
                          hkArray<hkEntity*>& entitiesOut, hkArray<hkConstraintInstance*>& constraintsOut);   // 0xb66eb0

__forceinline void collectAdjacent(const hkArray<hkConstraintInstance*>& constraints, hkEntity* entity,
                          hkArray<hkEntity*>& entitiesOut, hkArray<hkConstraintInstance*>& constraintsOut)
{
    entitiesOut.clear();
    constraintsOut.clear();
    findAdjacentEntities(constraints, entity, entitiesOut, constraintsOut);
}
struct ChainSearchNode {
    int m_side;                          // -1 unvisited, else which end reached it first
    int m_parent;
    hkConstraintInstance* m_constraint;  // links the node to its parent
    int m_distance;
};

template <typename T> __forceinline void resetSize(hkArray<T>& a, int n) { a.clear(); a.setSize(n); }

// FUNCTION: 00b670f0
hkResult findConstraintPath(const hkArray<hkConstraintInstance*>& constraints, hkEntity* start, hkEntity* end,
                            hkArray<hkEntity*>& path, hkArray<hkConstraintInstance*>& constraintPath)
{
    if (start == end) {
        char buf[512];
        hkErrStream os(buf, sizeof(buf));
        os << "Specify two different end bodies.";
        g_hkError->message(1, 0xabba3bb3, buf, "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintChainUtil.cpp", 0xfa);
        return HK_FAILURE;
    }

    hkArray<hkEntity*> entities;
    hkPointerIntMap entityIndex;
    { for (int i = 0; i < constraints.getSize(); i++) {
        hkConstraintInstance* c = constraints[i];
        if (!entityIndex.isValid(entityIndex.findKey(c->getEntityA()))) {
            entityIndex.insert(c->getEntityA(), entities.getSize());
            entities.pushBack(c->getEntityA());
        }
        if (!entityIndex.isValid(entityIndex.findKey(c->getEntityB()))) {
            entityIndex.insert(c->getEntityB(), entities.getSize());
            entities.pushBack(c->getEntityB());
        }
    } }

    hkInplaceArray<ChainSearchNode, 32> nodes;
    nodes.setSize(entities.getSize());
    { for (int i = 0; i < nodes.getSize(); i++) nodes[i].m_side = -1; }

    hkInplaceArray<int, 32> queue[2];
    int current[2];
    current[0] = -1;
    current[1] = -1;
    int startIdx = entityIndex.getValue(entityIndex.findKey(start));
    int endIdx = entityIndex.getValue(entityIndex.findKey(end));

    nodes[startIdx].m_side = 0;
    nodes[startIdx].m_parent = -1;
    nodes[startIdx].m_constraint = 0;
    nodes[startIdx].m_distance = 0;
    nodes[endIdx].m_side = 1;
    nodes[endIdx].m_parent = -1;
    nodes[endIdx].m_constraint = 0;
    nodes[endIdx].m_distance = 0;
    queue[0].pushBack(startIdx);
    queue[1].pushBack(endIdx);

    int distance[2];
    int meeting[2];
    hkConstraintInstance* connecting = 0;
    int side = 0;
    hkInplaceArray<hkEntity*, 32> adjacent;
    hkInplaceArray<hkConstraintInstance*, 32> adjacentConstraints;
    int found = 0;
    while (!found) {
        current[side]++;
        int other = 1 - side;
        if (current[side] >= queue[side].getSize()) return HK_FAILURE;
        int nodeIdx = queue[side][current[side]];
        collectAdjacent(constraints, entities[nodeIdx], adjacent, adjacentConstraints);
        for (int i = 0; i < adjacent.getSize() && !found; i++) {
            hkEntity* e = adjacent[i];
            int idx = entityIndex.lookup(adjacent[i]);
            if (nodes[idx].m_side == side) continue;
            if (nodes[idx].m_side == (1 - side)) {
                found = 1;
                distance[side] = nodes[nodeIdx].m_distance + 1;
                distance[other] = nodes[idx].m_distance + 1;
                meeting[side] = nodeIdx;
                meeting[other] = idx;
                connecting = adjacentConstraints[i];
                break;
            } else {
                queue[side].pushBack(idx);
                nodes[idx].m_side = side;
                nodes[idx].m_parent = queue[side][current[side]];
                nodes[idx].m_constraint = adjacentConstraints[i];
                nodes[idx].m_distance = nodes[nodeIdx].m_distance + 1;
            }
        }
        side = other;
    }

    path.clear();
    path.setSize(distance[0] + distance[1]);
    constraintPath.clear();
    constraintPath.setSize(distance[0] + distance[1]);
    int idx = meeting[0];
    { for (int i = distance[0] - 1; i > 0; i--) {
        path[i] = entities[idx];
        constraintPath[i - 1] = nodes[idx].m_constraint;
        idx = nodes[idx].m_parent;
    } }
    path[0] = entities[idx];
    constraintPath[distance[0] - 1] = connecting;
    idx = meeting[1];
    { for (int i = 0; i < distance[1]; i++) {
        path[distance[0] + i] = entities[idx];
        constraintPath[distance[0] + i] = nodes[idx].m_constraint;
        idx = nodes[idx].m_parent;
    } }
    constraintPath.popBack();
    return HK_SUCCESS;
}
