// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Follows the edges of a body made of planes from corner to corner and collects all corners; calls itself for the new edges.
// NAME: hkGeometryUtil_TraceEdges
struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};

struct Hit {
    hkVector4 point;
    int a, b, c;
};

struct Pair {
    int a, b;
    hkVector4* start;
    hkVector4 dir;
    bool operator==(const Pair& p) const {
        return (a == p.a && b == p.b) || (b == p.a && a == p.b);
    }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_memorySlot;
struct hkMemory {
    static hkMemory* getInstance() { return (hkMemory*)TlsGetValue(g_memorySlot); }
    void deallocateChunk(void*, int, int);
};

void Buffer_GrowDoubleCopy(void* buffer, int elemSize);

template<class T> struct hkArray {
    T* data;
    int size, capacity;
    hkArray() : data(0), size(0), capacity(0x80000000) {}
    ~hkArray() {
        if (!(capacity & 0x80000000)) {
            int count = capacity & 0x3fffffff;
            hkMemory::getInstance()->deallocateChunk(data, count * sizeof(T), 0x15);
        }
    }
    T& operator[](int i) { return data[i]; }
    __forceinline int indexOf(const T& elem) const {
        for (int i = 0; i < size; ++i) {
            if (data[i] == elem)
                return i;
        }
        return -1;
    }
    __forceinline void pushBack(const T& elem) {
        if (size == (capacity & 0x3fffffff))
            Buffer_GrowDoubleCopy(this, sizeof(T));
        data[size++] = elem;
    }
};

hkBool Collide_FindClosestHit(const hkVector4&, const hkArray<hkVector4>&, int, int,
                              hkVector4&, hkArray<Hit>&);
void Geom_ComputeOrientedNormal(const hkArray<hkVector4>&, int, int, int, hkVector4&);

// FUNCTION: 00b29550
void Collide_AddPairRecursive(const Pair& pair, const hkArray<hkVector4>& planes,
                              hkArray<Pair>& pairs, hkArray<hkVector4>& points) {
    if (pairs.indexOf(pair) != -1)
        return;
    pairs.pushBack(pair);

    hkArray<Hit> hits;
    if (Collide_FindClosestHit(pair.dir, planes, pair.a, pair.b, *pair.start, hits)) {
        points.pushBack(hits[0].point);
        for (int i = 0; i < hits.size; ++i) {
            Pair left;
            left.a = hits[i].a;
            left.b = hits[i].c;
            left.start = &hits[i].point;
            Geom_ComputeOrientedNormal(planes, hits[i].a, hits[i].c, hits[i].b, left.dir);
            Collide_AddPairRecursive(left, planes, pairs, points);

            Pair right;
            right.a = hits[i].b;
            right.b = hits[i].c;
            right.start = &hits[i].point;
            Geom_ComputeOrientedNormal(planes, hits[i].b, hits[i].c, hits[i].a, right.dir);
            Collide_AddPairRecursive(right, planes, pairs, points);
        }
    }
}
