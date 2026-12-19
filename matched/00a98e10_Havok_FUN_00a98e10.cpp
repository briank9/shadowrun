// FUNCTION: 0x00a98e10
extern const char* g_str1;
extern const char* g_str2;
struct Node {
    int a;
    int b;
    void Init(void* src, const char* name);
    int* GetValPtr(int idx);
    int GetKey();
};
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void vf4(int val, int key);
};

void Havok_FUN_00a98e10(void* dst, void* src, Target* target) {
    Node n1;
    Node n2;
    n1.Init(src, g_str1);
    n2.Init(dst, g_str2);
    int val = *n2.GetValPtr(0);
    *n1.GetValPtr(0) = val;
    target->vf4(val, n1.GetKey());
}
