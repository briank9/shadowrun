// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkCharacterProxyCinfo: takes the old character radius as the sensitivity for the contact angle.
// NAME: hkVersion_CharacterProxyCinfo_Contact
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

// FUNCTION: 00a99930
void ConvertField(const Node& oldObj, const Node& newObj) {
    Accessor newAcc(newObj, "contactAngleSensitivity");
    Accessor oldAcc(oldObj, "characterRadius");
    hkBool ok;
    if (newAcc.isOk(&ok)->m_bool && oldAcc.isOk(&ok)->m_bool) {
        float* oldVal = oldAcc.asUint(0);
        *newAcc.asInt(0) = *oldVal;
    }
}
