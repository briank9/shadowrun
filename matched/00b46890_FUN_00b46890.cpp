// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Works out the places of all members of a class under given rules; classes it uses come first.
// NAME: hkStructureLayout_computeClassLayout
// Havok structure layout. Visit referenced classes before laying out the inheritance chain.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tlsThreadMemory;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsThreadMemory); }
};

template <class T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
    hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cls);
}

template<class T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if (!(m_capacityAndFlags & 0x80000000))
            hkDeallocateChunk<T>(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
    }
    void insertAt(int i, const T* src, int n);
    void insertAt(int i, T value) { insertAt(i, &value, 1); }
    int getSize() const { return m_size; }
    T& operator[](int i) { return m_data[i]; }
};

struct hkClass;
struct hkClassMember {
    const char* m_name;
    hkClass* m_class;
    const void* m_enum;
    unsigned char m_type, m_subtype;
    short m_cArraySize;
    unsigned short m_flags, m_offset;
    int getType() const { return m_type; }
    hkClass& getStructClass() const;
};
struct hkClass {
    int getNumMembers() const;
    hkClassMember& getMember(int i);
    hkClass* getParent();
    int getNumDeclaredInterfaces() const;
    int getNumDeclaredMembers() const;
    hkClassMember& getDeclaredMember(int i);
    void setObjectSize(int n);
};
struct LayoutRules {
    unsigned char m_bytesInPointer;
    unsigned char m_littleEndian;
    unsigned char m_reusePaddingOptimization;
    unsigned char m_emptyBaseClassOptimization;
};
struct ClassMap {
    void* entries;
    int size, mask;
    void insert(hkClass* key, int value);
    int findKey(hkClass* key) const;
    bool hasKey(hkClass* key) const { int index = findKey(key); return index <= mask; }
};
int computeAlignment(const hkClassMember* member, int type, int ptrSize);
int getMemberSize(const hkClassMember& member, const LayoutRules& rules, int type);

inline int alignUp(int offset, int alignment)
{
    int rem = offset % alignment;
    return rem ? offset + (alignment - rem) : offset;
}

// FUNCTION: 00b46890
void computeClassLayout(hkClass* cls, const LayoutRules& rules, ClassMap& done)
{
    done.insert(cls, 0);
    int numMembers = cls->getNumMembers();
    for (int i = 0; i < numMembers; ++i) {
        hkClassMember& m = cls->getMember(i);
        if (m.m_class && !done.hasKey(&m.getStructClass()))
            computeClassLayout(&m.getStructClass(), rules, done);
    }

    hkArray<hkClass*> hierarchy;
    for (hkClass* c = cls; c; c = c->getParent())
        hierarchy.insertAt(0, c);

    int offset = 0;
    int maxAlignment = 1;
    int pointerSize = rules.m_bytesInPointer;
    for (int i = 0; i < hierarchy.getSize(); ++i) {
        hkClass* c = hierarchy[i];
        for (int j = 0; j < c->getNumDeclaredInterfaces(); ++j) {
            offset = alignUp(offset, pointerSize);
            offset += pointerSize;
            if (pointerSize > maxAlignment)
                maxAlignment = pointerSize;
        }
        for (int j = 0; j < c->getNumDeclaredMembers(); ++j) {
            hkClassMember& m = c->getDeclaredMember(j);
            if (!offset && i && !rules.m_emptyBaseClassOptimization)
                offset = 1;
            int alignment = computeAlignment(&m, m.getType(), rules.m_bytesInPointer);
            if (alignment > maxAlignment)
                maxAlignment = alignment;
            offset = alignUp(offset, alignment);
            m.m_offset = (unsigned short)offset;
            offset += getMemberSize(m, rules, m.getType());
        }
        int size = offset;
        int rem = offset % maxAlignment;
        if (rem)
            size += maxAlignment - rem;
        c->setObjectSize(size ? size : 1);
        if (!rules.m_reusePaddingOptimization)
            offset = size;
    }
}
