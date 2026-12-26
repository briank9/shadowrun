// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkMalleableConstraintData: takes the old value tau as the new strength.
// NAME: hkVersion_MalleableConstraint_Strength
struct Node { char* base; void* cls; };
struct hkBool { char m_bool; };
struct Accessor {
    char* p;
    void* desc;
    Accessor(const Node& n, const char* name);
    hkBool* isOk(hkBool* out) const;
    float* asInt(int i);
    float* asUint(int i);
};

// FUNCTION: 00aa0ad0
void ConvertField(const Node& oldObj, const Node& newObj) {
    Accessor newAcc(newObj, "strength");
    Accessor oldAcc(oldObj, "tau");
    hkBool ok;
    if (newAcc.isOk(&ok)->m_bool && oldAcc.isOk(&ok)->m_bool) {
        float* oldVal = oldAcc.asUint(0);
        *newAcc.asInt(0) = *oldVal;
    }
}
