// STATUS: MATCH
// DOES: [Lights] Goes through the sorted bounds along one axis and collects all pairs of lights and objects that overlap there.
// NAME: sr::srLightManager::CollectOverlaps
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct Rec { unsigned flags; char pad[0xf0 - 4]; };

struct RadixSort {
    char pad[0x10];
    unsigned* ranks;
    RadixSort& Sort(const float* input, int nb, int hint);
};

struct FloatBuf { float* data; };

struct Obj {
    char pad_0[0x100];
    bool mode;          // +0x100
    char pad_101[0x10c - 0x101];
    Rec* recs;          // +0x10c
    char pad_110[0x114 - 0x110];
    int* links;         // +0x114
    char pad_118[0x120 - 0x118];
    int nObjs;          // +0x120
    char pad_124[0x1d8 - 0x124];
    Array<int> arr;
    int count;
    __declspec(noinline) bool CheckPairFlags(int i, int j);
    __declspec(noinline) void PushPackedValue(int a, int b);
    int RemoveConflicting(FloatBuf* keys, RadixSort* radix);
};

bool Obj::CheckPairFlags(int i, int j)
{
    unsigned a = recs[i].flags;
    unsigned b = recs[j].flags;
    if (a != 0 && b != 0 && (a & 1) != (b & 1)) {
        if (!mode && (a & 4) && (b & 4)) return false;
        if ((a & 1) && (a & 0x400) && (b & 4)) return false;
        if ((b & 1) && (b & 0x400) && (a & 4)) return false;
        if ((a & 1) && (a & 0x800) && !(b & 4)) return false;
        if ((b & 1) && (b & 0x800) && !(a & 4)) return false;
        return true;
    }
    return false;
}

void Obj::PushPackedValue(int a, int b)
{
    int hi, lo;
    if (*(unsigned char*)&recs[a].flags & 1) { lo = a; hi = b; }
    else { lo = b; hi = a; }
    int v = (hi << 16) + lo;
    arr.Grow(count);
    int i = count++;
    arr.data[i] = v;
}

// FUNCTION: 007a8360
int Obj::RemoveConflicting(FloatBuf* keys, RadixSort* radix)
{
    float* data = keys->data;
    int n = nObjs * 2;
    RadixSort& rs = radix->Sort(data, n, 1);
    unsigned* const& ranks = rs.ranks;
    int head = -1;
    int found = 0;
    for (int i = 0; i < n; i++) {
        int idx = ranks[i];
        if ((double)keys->data[idx] >= 3.4028234663852886e+38)
            break;
        int pair = idx / 2;
        if (idx & 1) {
            if (head != -1) {
                int cur = head;
                int prev = -1;
                do {
                    if (cur == pair) {
                        int* l = links;
                        if (prev == -1) {
                            head = links[cur]; links[cur] = -1; cur = head;
                        } else {
                            l[prev] = l[cur];
                            links[cur] = -1;
                            cur = links[prev];
                        }
                    } else {
                        if (CheckPairFlags(pair, cur)) {
                            found++;
                            PushPackedValue(pair, cur);
                        }
                        prev = cur;
                        cur = links[cur];
                    }
                } while (cur != -1);
            }
        } else {
            links[pair] = head;
            head = pair;
        }
    }
    return found;
}
