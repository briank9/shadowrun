// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Brings all objects of a file from one Havok version to the next: copies changed ones, removes others and calls the special functions.
// NAME: hkVersionUtil_updateSimple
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
struct hkBool {
    char value;
    hkBool(const hkBool& b) : value(b.value) {}
    operator bool() const { return value != 0; }
};
struct hkClass {
    const char* getName() const;
    hkBool hasVtable() const;
};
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
    virtual void replaceObject(void*, void*, const hkClass*);
    virtual void addFinish(void*, const char*);
    virtual void removeFinish(void*);
};

// Keep the 00b4d780 implementation in this translation unit so its indices arrive in EAX.
static __declspec(noinline) char* copyObjects(const Array<int>& indices,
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

void growArray(void*, int);

template<class T> struct OwnedArray : Array<T> {
    OwnedArray() {}
    __forceinline OwnedArray(const OwnedArray& source) {
        if (source.size > 0) {
            data = (T*)GetPool()->Alloc(source.size * sizeof(T), 0x15);
            capacity = source.size;
        }
        size = source.size;
        const T* src = source.data;
        T* dst = data;
        for (int i = 0; i < size; ++i)
            dst[i] = src[i];
    }
    __forceinline ~OwnedArray() {
        if (!(capacity & 0x80000000)) {
            unsigned n = capacity & 0x3fffffff;
            GetPool()->Free(data, n * sizeof(T), 0x15);
        }
    }
    void pushBack(const T& value) {
        if (size == (capacity & 0x3fffffff)) growArray(this, sizeof(T));
        data[size] = value;
        ++size;
    }
};

struct hkClassNameRegistry {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual const hkClass* getClassByName(const char*) const;
    int referenceCount;
};
struct hkVersionRegistry {
    hkClassNameRegistry* getClassNameRegistry(const char*);
};
extern hkVersionRegistry* g_versions;

struct ClassAction {
    enum Flags { MANUAL = 2, IN_PLACE = 4, COPY = 8, REMOVED = 16, VARIANT = 32 };
    unsigned oldSignature, newSignature;
    unsigned flags;
    const char* name;
    void (*update)(hkVariant&, hkVariant&, Tracker&);
};
struct Rename;
struct UpdateDescription {
    const Rename* renames;
    const ClassAction* actions;
    const void* next;
    const char* version;
};
template<class T> struct StringMap {
    int fields[3];
    ~StringMap();
    T getWithDefault(const char*, T) const;
};
struct RenamingRegistry : hkClassNameRegistry {
    StringMap<const char*> names;
    StringMap<const char*> aliases;
    hkClassNameRegistry* classes;
    RenamingRegistry(const Rename*, hkClassNameRegistry*);
    const hkClass* lookup(const char* name) const {
        const char* renamed = aliases.getWithDefault(name, name);
        return classes->getClassByName(renamed);
    }
};
struct ActionMap : StringMap<const ClassAction*> {
    ActionMap(const UpdateDescription&, const Array<hkVariant>&, Array<int>&);
};

void applyDefaults(void*, const hkClass&, const hkClass&);
void updateVariantClassPointers(void*, const hkClass&, hkClassNameRegistry&, int);

// FUNCTION: 00b4da10
int ClassRegistry_BuildTable(OwnedArray<hkVariant>& objects, Tracker& tracker, const UpdateDescription& desc)
{
    RenamingRegistry registry(desc.renames, g_versions->getClassNameRegistry(desc.version));
    OwnedArray<int> edited;
    ActionMap actions(desc, objects, edited);
    OwnedArray<int> copied;
    OwnedArray<int> removed;
    // Preserve the old objects for update callbacks and the final tracker fixups.
    OwnedArray<hkVariant> original(objects);
    {
        OwnedArray<int> variants;
        for (int i = 0; i < edited.size; ++i) {
            int index = edited[i];
            const char* name = objects[index].klass->getName();
            const ClassAction* action = actions.getWithDefault(name, 0);
            const hkClass* klass = registry.lookup(name);
            if (action->flags & ClassAction::REMOVED) {
                tracker.removeFinish(objects[index].object);
                removed.pushBack(index);
                continue;
            }
            objects[index].klass = klass;
            if (!(action->flags & ClassAction::MANUAL)) {
                if (action->flags & ClassAction::COPY) {
                    copied.pushBack(index);
                } else if (action->flags & ClassAction::IN_PLACE) {
                    applyDefaults(original[index].object, *original[index].klass, *klass);
                    if (klass->hasVtable()) {
                        tracker.removeFinish(original[index].object);
                        // The virtual slot address is captured before resolving the class name.
                        typedef void (__thiscall *AddFinish)(Tracker*, void*, const char*);
                        AddFinish* slot = *reinterpret_cast<AddFinish**>(&tracker) + 6;
                        const char* className = klass->getName();
                        (*slot)(&tracker, original[index].object, className);
                    }
                }
            }
            if (action->flags & ClassAction::VARIANT)
                variants.pushBack(index);
        }

        copyObjects(copied, original, objects, tracker);
        for (int i = 0; i < variants.size; ++i) {
            hkVariant& obj = objects[variants[i]];
            updateVariantClassPointers(obj.object, *obj.klass, registry, 1);
        }
    }

    for (int i = 0; i < edited.size; ++i) {
        int index = edited[i];
        hkVariant& oldObj = original[index];
        hkVariant& newObj = objects[index];
        const char* name = oldObj.klass->getName();
        const ClassAction* action = actions.getWithDefault(name, 0);
        if (action && action->update)
            action->update(oldObj, newObj, tracker);
    }
    for (int i = 0; i < copied.size; ++i) {
        int index = copied[i];
        tracker.replaceObject(original[index].object, objects[index].object, objects[index].klass);
    }
    for (int i = removed.size - 1; i >= 0; --i) {
        int index = removed[i];
        tracker.replaceObject(original[index].object, 0, 0);
        --objects.size;
        objects[index] = objects[objects.size];
    }
    return 0;
}
