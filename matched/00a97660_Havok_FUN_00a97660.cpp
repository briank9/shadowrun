// FUNCTION: 00a97660
// FLAGS: /O2 /Gy

struct Node_a97660 { char* base; void* cls; };
struct hkBool_a97660 { char m_bool; };
struct Accessor_a97660 {
    char* p;
    void* desc;
    Accessor_a97660(const Node_a97660& n, const char* name);
    hkBool_a97660 isOk() const;
    int* asInt(int i);
};

void Havok_FUN_00a97660(const Node_a97660& oldObj, const Node_a97660& newObj) {
    Accessor_a97660 a(newObj, "c");
    Accessor_a97660 b(oldObj, "d");
    if (a.isOk().m_bool && b.isOk().m_bool) {
        *b.asInt(0) = 0;
        *a.asInt(0) = 0;
    }
}
