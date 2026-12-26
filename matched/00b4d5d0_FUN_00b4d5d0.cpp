// STATUS: MATCH
// DOES: [Reflection] Corrects the class pointers in all named objects that an object contains.
// NAME: hkVersionUtil_updateVariantClassPointers
class hkClass;
struct hkClassMember {
    enum Type { TYPE_ARRAY = 22, TYPE_STRUCT = 25, TYPE_SIMPLEARRAY = 26, TYPE_VARIANT = 28 };
    const char* m_name;
    const hkClass* m_class;
    const void* m_enum;
    unsigned char m_type;
    unsigned char m_subtype;
    short m_cArraySize;
    int getCstyleArraySize() const;
    const hkClass& getStructClass() const;
};
class hkClass {
public:
    const char* getName() const;
    int getNumMembers() const;
    const hkClassMember& getMember(int i) const;
    int getObjectSize() const;
};
class hkClassNameRegistry {
public:
    virtual ~hkClassNameRegistry();
    virtual void r1();
    virtual void r2();
    virtual const hkClass* getClassByName(const char* name) const;
};
struct hkVariant { void* m_object; const hkClass* m_class; };
class __declspec(align(8)) hkClassMemberAccessor {
public:
    struct SimpleArray { void* data; int size; };
    hkClassMemberAccessor(void* obj, const hkClassMember* m);
    void* getAddress() const;
    SimpleArray& asSimpleArray(int i = 0) const;
    void* m_address;
    const hkClassMember* m_member;
};

static __forceinline void fixVariants(hkVariant* v, int n, hkClassNameRegistry& reg)
{
    for (int k = 0; k < n; ++k) {
        if (v[k].m_class) {
            v[k].m_class = reg.getClassByName(v[k].m_class->getName());
        }
    }
}

// FUNCTION: 00b4d5d0
void updateVariantClassPointers(void* obj, const hkClass& klass, hkClassNameRegistry& reg, int numObj)
{
    for (int o = 0; o < numObj; ++o) {
        for (int i = 0; i < klass.getNumMembers(); ++i) {
            const hkClassMember& m = klass.getMember(i);
            hkClassMemberAccessor acc(obj, &m);
            switch (m.m_type) {
            case hkClassMember::TYPE_VARIANT: {
                int n = m.getCstyleArraySize() ? m.getCstyleArraySize() : 1;
                fixVariants((hkVariant*)acc.getAddress(), n, reg);
                break;
            }
            case hkClassMember::TYPE_ARRAY:
            case hkClassMember::TYPE_SIMPLEARRAY: {
                hkClassMemberAccessor::SimpleArray& a = acc.asSimpleArray();
                if (m.m_subtype == hkClassMember::TYPE_VARIANT) {
                    fixVariants((hkVariant*)a.data, a.size, reg);
                } else if (m.m_subtype == hkClassMember::TYPE_STRUCT) {
                    const hkClass& sc = m.getStructClass();
                    updateVariantClassPointers(a.data, sc, reg, a.size);
                }
                break;
            }
            case hkClassMember::TYPE_STRUCT: {
                int n = m.getCstyleArraySize() ? m.getCstyleArraySize() : 1;
                const hkClass& sc = m.getStructClass();
                updateVariantClassPointers(acc.getAddress(), sc, reg, n);
                break;
            }
            }
        }
        obj = (char*)obj + klass.getObjectSize();
    }
}
