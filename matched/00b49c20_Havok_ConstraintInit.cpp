// STATUS: MATCH
// DOES: [Reflection] For loading Havok 3.0.0 files: brings a class description up to date.
// NAME: hkVersion_UpdateClass300_00b49c20
struct hkClassMember {
    char pad[0x12];
    unsigned short offset;
};
struct hkClass {
    const char* getName() const;
    hkClassMember& getDeclaredMember(int);
    hkClassMember& getMember(int);
};
extern hkClass hkClassMemberClass;
struct hkPointerMap {
    int getWithDefault(const void*, int);
    void insert(const void*, int);
};
extern int Str_CompareOrdinal(const char*, const char*);

// FUNCTION: 00b49c20
static __declspec(noinline) void Havok_ConstraintInit(hkClass* klass, hkPointerMap& done) {
    int flags = done.getWithDefault(klass, 0);
    if (flags & 4)
        return;
    done.insert(klass, flags | 4);
    if (!Str_CompareOrdinal(klass->getName(), "hkConstraintInstance")) {
        char* member = reinterpret_cast<char*>(&klass->getDeclaredMember(2));
        int offset = hkClassMemberClass.getMember(4).offset;
        member[offset] = 0x19;
    }
}

void update(hkClass* klass, hkPointerMap& done) {
    Havok_ConstraintInit(klass, done);
}
