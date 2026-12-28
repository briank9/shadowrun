// STATUS: MATCH
// FUNCTION: 00a975e0
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkExtendedMeshShapeShapesSubpart: clears a pointer in the old and the new object.
// NAME: hkVersion_ExtendedMeshShapesSubpart_Clear

struct Node_a975e0 { char* base; void* cls; };
struct hkBool_a975e0 { char m_bool; };
struct Accessor_a975e0 {
    char* p;
    void* desc;
    Accessor_a975e0(const Node_a975e0& n, const char* name);
    hkBool_a975e0 isOk() const;
    int* asInt(int i);
};

void Havok_FUN_00a975e0(const Node_a975e0& oldObj, const Node_a975e0& newObj) {
    Accessor_a975e0 a(newObj, "a");
    Accessor_a975e0 b(oldObj, "b");
    if (a.isOk().m_bool && b.isOk().m_bool) {
        *b.asInt(0) = 0;
        *a.asInt(0) = 0;
    }
}
