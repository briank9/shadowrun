// STATUS: MATCH
// DOES: [Network] Writes new ping values into the entries of the server list.
// NAME: CXUIDedicatedServerList::UpdatePings
// Netlib_RemapEntryIndices: takes the sorted id list out of the table at +0x48 and, for every id that belongs to one
// of the entries, stores the table's value for it (9999 when missing) into entry+0x13c. Always returns false.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
    T& operator[](int i) { return data[i]; }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    int Count() const { return count; }
    T& operator[](int i) { return arr.data[i]; }
};
typedef unsigned __int64 KT;

struct Table {
    // noalias: the returned list is private to the caller, so its data pointer stays known across FindOrDefault
    __declspec(noalias) Vec<KT> RebuildSortedIndex();   // 0x459500
    int FindOrDefault(const KT& k);     // 0x45a250
};
struct Entry { KT key; char pad[0x134]; int index; };

struct Netlib {
    char pad_0[0x18];
    Vec<Entry*> entries;   // +0x18
    char pad_28[0x20];
    Table table;           // +0x48
    __forceinline int IndexOf(const KT& k) {
        for (int j = 0; j < entries.Count(); j++) {
            if (entries[j]->key == k) return j;
        }
        return -1;
    }
    bool RemapEntryIndices();
};

// FUNCTION: 0045ab90
bool Netlib::RemapEntryIndices() {
    Vec<KT> keys = table.RebuildSortedIndex();
    if (keys.count == 0) return false;
    for (int i = 0; i < keys.Count(); i++) {
        int j = IndexOf(keys[i]);
        if (j != -1) {
            entries[j]->index = table.FindOrDefault(entries[j]->key);
        }
    }
    return false;
}
