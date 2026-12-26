// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Sorts a list of 96-byte entries with quicksort.
// NAME: hkSort_Quick96_00a6d570
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) { x=v.x; y=v.y; z=v.z; w=v.w; return *this; }
};
struct __declspec(align(16)) Hit {
    Vec4 normal;
    float fraction;
    int extra;
    __declspec(align(16)) int keys[8];
    int level;
    __declspec(align(16)) void* collidable;

    bool operator<(const Hit& other) const { return fraction < other.fraction; }
    Hit() { keys[0] = -1; }
    __forceinline Hit(const Hit& other) { keys[0] = -1; *this = other; }
    __forceinline Hit& operator=(const Hit& other) {
        normal = other.normal;
        fraction = other.fraction;
        extra = other.extra;
        for (int k = 0; k < 8; ++k) keys[k] = other.keys[k];
        level = other.level;
        collidable = other.collidable;
        return *this;
    }
};

// FUNCTION: 00a6d570
void Sort_QuickPartition0x60(Hit* hits, int lo, int hi, bool ctx) {
    int i = lo, j = hi;
    Hit pivot = hits[(lo + hi) >> 1];
    do {
        while (hits[i] < pivot) ++i;
        while (pivot < hits[j]) --j;
        if (j >= i) {
            if (j != i) { Hit temp = hits[j]; hits[j] = hits[i]; hits[i] = temp; }
            --j;
            ++i;
        }
    } while (i <= j);
    if (lo < j) Sort_QuickPartition0x60(hits, lo, j, ctx);
    if (i < hi) Sort_QuickPartition0x60(hits, i, hi, ctx);
}
