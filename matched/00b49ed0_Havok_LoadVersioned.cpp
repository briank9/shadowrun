// STATUS: MATCH
// NOTE: includes the body of the matched 00b49c20 as a static function, so that cl gives it register arguments.
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Reflection] Brings a class description from an older Havok file up to date, by the number of the file format and the version.
// NAME: hkVersion_UpdateClassInFile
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
void Walk(hkClass*, hkPointerMap&); void Visit(hkClass*, hkPointerMap&);
// FUNCTION: 00b49ed0
void __cdecl Havok_LoadVersioned(hkClass* k, int version, const char* name, hkPointerMap& done) {
    if (version == 1) Walk(k, done);
    if (version < 4) Visit(k, done);
    if (Str_CompareOrdinal(name, "Havok-3.0.0") == 0) Havok_ConstraintInit(k, done);
}
