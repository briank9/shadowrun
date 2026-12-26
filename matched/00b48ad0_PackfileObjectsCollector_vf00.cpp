// STATUS: MATCH (implicit scalar deleting dtor on derived class under /O2 /Gy without /EHsc)
// FLAGS: /O2 /Gy
// DOES: [Files] Destroys the helper that lists all objects of a loaded Havok file and frees its memory if asked to.
// NAME: PackfileObjectsCollector_DeletingDestructor
void operator delete(void* p);
struct PoolMember {
    ~PoolMember();
};
struct Base {
    virtual ~Base() {}
};
struct PackfileObjectsCollector : Base {
    char pad_0[0x8];
    PoolMember field_c;
};
// FUNCTION: 00b48ad0 ??_GPackfileObjectsCollector@@UAEPAXI@Z
PackfileObjectsCollector* force_emit() { return new PackfileObjectsCollector(); }
