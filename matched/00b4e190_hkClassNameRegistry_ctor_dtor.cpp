// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Constructor of a list of classes by name with a table of changed names on top of another list.
// NAME: hkRenamedClassNameRegistry_ctor
struct Map {
    int a, b, c;
    Map();
    void insert(const char* k, const char* v);
};
struct Pair {
    const char* from;
    const char* to;
};
class hkReferencedObject {
public:
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class hkClassNameRegistry : public hkReferencedObject {
public:
    hkClassNameRegistry() {}
    Map m_map;
};
class hkRenamedClassNameRegistry : public hkClassNameRegistry {
public:
    hkRenamedClassNameRegistry(const Pair* renames, void* parent);
    Map m_renames;
    void* m_parent;
};

// FUNCTION: 00b4e190
hkRenamedClassNameRegistry::hkRenamedClassNameRegistry(const Pair* renames, void* parent)
    : m_parent(parent)
{
    if (renames) {
        while (renames->from) {
            m_renames.insert(renames->from, renames->to);
            ++renames;
        }
    }
}
