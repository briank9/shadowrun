// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Copies the objects that changed between two Havok versions to their new layout.
// NAME: hkVersionUtil_CopyChangedObjects
struct Pool {
    char* Alloc(int, int);
    void Free(void*, unsigned, int);
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;
static __forceinline Pool* GetPool() {
    return (Pool*)TlsGetValue(g_tlsIndex);
}
void hkMemCpy(void*, const void*, int);

template<class T> struct Array {
    T* data;
    int size;
    int capacity;
    Array() : data(0), size(0), capacity(0x80000000) {}
    T& operator[](int i) const { return data[i]; }
};
struct ByteArray : Array<char> {
    ~ByteArray() {
        if (!(capacity & 0x80000000)) {
            unsigned n = capacity & 0x3fffffff;
            GetPool()->Free(data, n, 0x15);
        }
    }
};
struct hkClass;
struct hkVariant { void* object; const hkClass* klass; };
struct hkStreamWriter;
struct hkOstream {
    int fields[2];
    hkStreamWriter* writer;
    hkOstream(ByteArray&);
    ~hkOstream();
};
struct PointerMap {
    int fields[3];
    PointerMap();
    ~PointerMap();
    void Insert(void*, int);
};
struct LocalFixup { int from, to; };
struct GlobalFixup { int from; void* to; const hkClass* klass; };
struct RelocationInfo {
    Array<LocalFixup> local;
    Array<GlobalFixup> global;
    Array<int> finish;
    Array<int> imports;
    void* strings;
    RelocationInfo() : strings(0) {}
    ~RelocationInfo();
};
struct LayoutRules;
extern const LayoutRules g_hostLayout;
struct Layout {
    int bits;
    Layout(const LayoutRules&);
};
struct hkObjectCopier {
    int fields[6];
    hkObjectCopier(const Layout&, const Layout&, int);
    ~hkObjectCopier();
    void CopyObject(void*, const hkClass&, hkStreamWriter*, const hkClass&, RelocationInfo&);
};
struct Tracker {
    virtual void vf00();
    virtual void vf01();
    virtual void AddAllocation(void*);
    virtual void vf03();
    virtual void ObjectPointedBy(void*, void**);
};

// FUNCTION: 00b4d780
static __declspec(noinline) char* Serialize_TableOfInts(const Array<int>& indices,
    const Array<hkVariant>& source, Array<hkVariant>& dest, Tracker& tracker)
{
    ByteArray bytes;
    hkOstream stream(bytes);
    RelocationInfo relocs;
    PointerMap map;
    for (int i = 0; i < indices.size; ++i) {
        int index = indices[i];
        const hkVariant& src = source[index];
        Layout input(g_hostLayout);
        Layout output(g_hostLayout);
        hkObjectCopier copier(output, input, 0);
        hkVariant& dst = dest[index];
        const hkClass* klass = dst.klass;
        dst.object = (void*)bytes.size;
        map.Insert(src.object, bytes.size);
        copier.CopyObject(src.object, *src.klass, stream.writer, *klass, relocs);
    }

    int size = bytes.size;
    if (size) {
        char* block = GetPool()->Alloc(size, 5);
        tracker.AddAllocation(block);
        hkMemCpy(block, bytes.data, bytes.size);
        for (int i = 0; i < indices.size; ++i) {
            hkVariant& dst = dest[indices[i]];
            dst.object = block + (int)dst.object;
        }
        for (int i = 0; i < relocs.local.size; ++i) {
            const LocalFixup& fix = relocs.local[i];
            *(void**)(block + fix.from) = block + fix.to;
        }
        for (int i = 0; i < relocs.global.size; ++i) {
            const GlobalFixup& fix = relocs.global[i];
            tracker.ObjectPointedBy(fix.to, (void**)(block + fix.from));
        }
        return block;
    }
    return 0;
}

char* SerializeSelected(const Array<int>& indices, const Array<hkVariant>& source,
    Array<hkVariant>& dest, Tracker& tracker)
{
    return Serialize_TableOfInts(indices, source, dest, tracker);
}
