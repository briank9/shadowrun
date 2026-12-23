// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Data] Converts an old Havok constraint record to the new layout: a point-to-plane constraint gets its two bodies swapped.
// Havok asset versioning (hkVersion update function); same accessor classes as 00a9da40.
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct hkClass;
struct hkVariant { void* m_object; const hkClass* m_class; };
struct hkClassMemberAccessor {
    void* m_address; const void* m_member;
    hkClassMemberAccessor(void* object, const hkClass* klass, const char* name);  // 0xbd90c0
    void* getAddress();                                                           // 0xbd9110
    void*& asPointer(int i);                                                      // 0xbd9120
};
struct hkClassAccessor {
    hkVariant m_variant;
    hkClassAccessor(const hkVariant& v);                                          // 0xbd9280
    hkClassMemberAccessor member(const char* name) { return hkClassMemberAccessor(m_variant.m_object, m_variant.m_class, name); }
};
struct hkObjectUpdateTracker {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void objectPointedBy(void* newObject, void* fromWhere);
};
struct hkPointerMap { void* getWithDefault(void* key, void* def); };              // 0xa4cd40
extern hkPointerMap* g_vtableClassMap;                                            // 0x1984edc
hkBool Class_IsDerivedFrom(void* klass, const char* name);                        // 0xa9fce0

// FUNCTION: 00a9f4e0
void Havok_FUN_00a9f4e0(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
    hkClassAccessor newAcc(newObj);
    hkClassAccessor oldAcc(oldObj);
    void* key = oldAcc.member("data").asPointer(0);
    void* klass = g_vtableClassMap->getWithDefault(key, 0);
    if (!klass) return;
    hkBool ok = Class_IsDerivedFrom(klass, "hkPointToPlaneConstraintData");
    if (!ok) return;
    hkObjectUpdateTracker* t = &tracker;
    t->objectPointedBy(oldAcc.member("entities").asPointer(1), newAcc.member("entities").getAddress());
    void** entities = (void**)newAcc.member("entities").getAddress();
    t->objectPointedBy(oldAcc.member("entities").asPointer(0), entities + 1);
}
