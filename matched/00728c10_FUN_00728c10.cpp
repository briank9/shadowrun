// STATUS: MATCH (one of two reads goes through a __restrict local, so cl does not reuse the first load; wording may differ)
// DOES: [Core] Adds a 48-byte record to the end of a list and returns its index.
// NAME: Array48_Add_00728c10
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct ParticleQuad { float x, y, z, w; ParticleQuad& operator=(const ParticleQuad& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct ParticleTri { float x, y, z; ParticleTri& operator=(const ParticleTri& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct ParticleRow48 {
    ParticleQuad p, q;
    ParticleTri r;
    int pad;
    ParticleRow48& operator=(const ParticleRow48& o) { p = o.p; q = o.q; r = o.r; return *this; }
};
struct ParticleRowArray {
    int count;
    int limit;
    ParticleRow48* data;
    int capacity;
    __forceinline void Reserve(int newCap) {
        int oldCount = count;
        if (newCap != capacity) {
            if (newCap > 0) {
                ParticleRow48* newData = new (g_allocDesc) ParticleRow48[newCap];
                if (data != 0) {
                    int c = oldCount < capacity ? oldCount : capacity;
                    while (c != 0) { --c; newData[c] = data[c]; }
                    Mem_FreeOrRelease(data, g_heap);
                }
                data = newData;
            } else {
                Mem_FreeOrRelease(data, g_heap);
                data = 0;
            }
            capacity = newCap;
        }
    }
    int Add(const ParticleRow48& row);
};

// FUNCTION: 00728c10
int ParticleRowArray::Add(const ParticleRow48& row) {
    int index = count;
    int next = index + 1;
    if (next > limit) limit = next;
    const int* __restrict held = &capacity;
    if (next > *held) Reserve(limit);
    count = index + 1;
    data[index] = row;
    return index;
}
