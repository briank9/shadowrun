// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Updates an old Havok file: sets a one-byte member of an inner object to -1, unless the object it points to is of a certain class.
// NAME: hkVersion_ResetMember
// FUNCTION: 00a97a90

struct hkClass {
    void* getRef();
};

struct hkVariant {
    void* m_object;
    void* m_class;
    hkVariant(void* v);
    hkVariant(void* obj, void* cls);
};

struct hkClassMemberAccessor {
    void* m_addr;
    void* m_member;
    hkClassMemberAccessor(void* obj, void* cls, const char* name);
    void** asPointer(int idx);
    void* asObject();
    hkClass* getClass();
    char* asChar(int idx);
};

struct hkRegistry {
    void* findObject(void* ptr, int flags);
};
extern hkRegistry* g_registry;
extern const char g_name1[];
extern const char g_name2[];
extern const char g_name3[];
extern const char g_name4[];

void __cdecl CheckClass(bool* out, void* obj, const char* name);

void __cdecl Havok_FUN_00a97a90(void* arg0, void* arg1) {
    hkVariant v1(arg1);
    hkVariant v0(arg0);
    void* ptr; { void* o = v0.m_object; hkClassMemberAccessor acc1(o, v0.m_class, g_name1); ptr = *acc1.asPointer(0); }
    if (g_registry) {
        void* found = g_registry->findObject(ptr, 0);
        if (found) {
            bool ok;
            CheckClass(&ok, found, g_name2);
            if (ok) return;
        }
        hkClassMemberAccessor acc2(v1.m_object, v1.m_class, g_name3); void* obj = acc2.asObject(); void* cls = acc2.getClass()->getRef();
        { hkVariant v2(obj, cls); { hkClassMemberAccessor acc3(v2.m_object, v2.m_class, g_name4); *acc3.asChar(0) = -1; } }
    }
}
