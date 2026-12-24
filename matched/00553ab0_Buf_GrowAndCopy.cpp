// STATUS: MATCH
// DOES: [Rendering] Builds a sorted list of all parameters of a group and its parent, so that a shader finds them quickly.
// NAME: ParameterScope::BuildSortedIndex
// Build the sorted lookup index, replacing inherited entries with local definitions.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) {
        Reserve(n, count);
        count = n;
    }
};
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);

struct Entry {
    int value;
    unsigned short key;
    unsigned short flags;
};
struct Index {
    int offset;
    int key;
};
struct Table {
    char pad[0x274];
    Array<Entry> entries;
    Vec<Index> indices;
};

struct Range {
    virtual void Finish(Table*);
    Range* parent;
    unsigned short first, count;
    char pad[0x18];
    int indexStart, indexCount;
    void BuildIndex(Table* table);
};

// FUNCTION: 00553ab0
void Range::BuildIndex(Table* table) {
    if (count != 0) {
        indexCount = count;
        if (parent) indexCount += parent->indexCount;
        indexStart = table->indices.count;
        table->indices.SetCount(indexStart + indexCount);
        Index* dst = table->indices.arr.data + indexStart;
        if (parent) {
            memcpy_s(dst, indexCount * sizeof(Index),
                     table->indices.arr.data + parent->indexStart,
                     parent->indexCount * sizeof(Index));
        }
        Entry* entries = table->entries.data + first;
        for (int end = indexCount - count, i = 0; end < indexCount; ++end, ++entries, ++i) {
            Index item;
            item.key = entries->key;
            item.offset = first + i;
            int j = end;
            while (j > 0 && dst[j - 1].key > item.key) {
                dst[j] = dst[j - 1];
                --j;
            }
            if (j > 0 && dst[j - 1].key == item.key) {
                dst[j - 1] = item;
                for (int k = j; k < indexCount - 1; ++k)
                    dst[k] = dst[k + 1];
                --indexCount;
                --end;
            } else {
                dst[j] = item;
            }
        }
        table->indices.SetCount(indexStart + indexCount);
    } else if (parent) {
        indexStart = parent->indexStart;
        indexCount = parent->indexCount;
    } else {
        indexStart = 0;
        indexCount = 0;
    }
    Finish(table);
}
