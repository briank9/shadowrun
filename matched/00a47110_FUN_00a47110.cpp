// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Fills four lists with the same x, y, z and w for a number of entries and passes them on (use not clear).
// NAME: hkFillFourLists_00a47110
struct hkArrayUtil {
    static void _reserve(void* array, int count, int elementSize);   // 0xa4dbe0
};
template<class T> struct hkArray {
    T* data;
    int size;
    int capacityAndFlags;
    hkArray() : data(0), size(0), capacityAndFlags(0x80000000) {}
    __forceinline void setSize(int n) {
        int capacity = capacityAndFlags & 0x3fffffff;
        if (capacity < n) {
            int doubled = capacity * 2;
            hkArrayUtil::_reserve(this, n < doubled ? doubled : n, sizeof(T));
        }
        size = n;
    }
    T& operator[](int i) { return data[i]; }
};

struct Source {
    int first, count, stride;
    float x, y, z, w;
};
struct Batch {
    int first, count, stride;
    hkArray<float> x, y, z, w;
    ~Batch();                                                       // 0xa47960
};

void ProcessBatch(Batch* batch, void* a, void* b);                   // 0xa459e0

// FUNCTION: 00a47110
void BuildBatchArrays(const Source* source, void* a, void* b) {
    Batch batch;
    batch.first = source->first;
    batch.count = source->count;
    batch.stride = source->stride;
    int count = batch.count;
    batch.x.setSize(count);
    batch.y.setSize(count);
    batch.z.setSize(count);
    batch.w.setSize(count);
    for (int i = 0; i < count; ++i) {
        batch.x[i] = source->x;
        batch.y[i] = source->y;
        batch.z[i] = source->z;
        batch.w[i] = source->w;
    }
    ProcessBatch(&batch, a, b);
}
