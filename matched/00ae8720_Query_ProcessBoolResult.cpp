// STATUS: MATCH (aligned local object + hkBool returned via hidden pointer, int return)
// FLAGS: /O2 /Gy /EHsc /GS-
struct hkBool { char b; operator bool() const { return b != 0; } };
struct __declspec(align(16)) QueryObj {
    char data[0x50];
    hkBool Run(int a, int b, int c, int d);
};

// FUNCTION: 00ae8720
int Query_ProcessBoolResult(int p1, int p2, int p3, int p4) {
    QueryObj q;
    return q.Run(p1, p2, p3, p4);
}
