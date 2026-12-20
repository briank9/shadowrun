// FLAGS: /O2 /Gy /EHsc
// STATUS: 96.5% (from twin 00aa0ad0)
struct Node { char* base; void* cls; };
struct hkBool { char m_bool; };
struct Accessor {
    char* p;
    void* desc;
    Accessor(const Node& n, const char* name);
    hkBool* isOk(hkBool* out) const;
    int* asInt(int i);
    int* asUint(int i);
};

// FUNCTION: 00aa0ad0
void ConvertField(const Node& oldObj, const Node& newObj) {
    Accessor newAcc(newObj, "field");
    Accessor oldAcc(oldObj, "field");
    hkBool ok;
    if (newAcc.isOk(&ok)->m_bool && oldAcc.isOk(&ok)->m_bool) {
        int* oldVal = oldAcc.asUint(0);
        *newAcc.asInt(0) = *oldVal;
    }
}
