// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Reflection] Sets a class member to 0 when the class has it.
// NAME: hkVersion_ClearMember_00aa0ba0
struct hkBool { char m_bool; hkBool() {} operator bool() const { return m_bool != 0; } };
struct hkClassMemberAccessor {
    void* m_address; const void* m_member;
    hkClassMemberAccessor(void* obj, const void* member);   // 0xbd9080
    hkBool isOk() const;                                          // 0xbd90f0
    int& asInt32(int i);                                          // 0xbd9120
};
// FUNCTION: 00aa0ba0
static __declspec(noinline) void Fn_aa0ba0(void* obj, const char* member) {
    hkClassMemberAccessor a(obj, member);
    if (a.isOk()) a.asInt32(0) = 0;
}
struct V { void* obj; const void* klass; };
#define F(o, n) Fn_aa0ba0(o, n)
void Caller(V* v, const char* n) { F(v->obj, n); }
