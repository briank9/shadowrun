// FLAGS: /O2 /Gy /EHsc /GS-
// STATUS: 94.2% local buffer sits 1 byte higher than the original (buf at esp+0x10, original esp+0x1f); bool result is returned via al (ours) vs eax (original)
struct QueryObj {
    char* Run(char* buf, int a, int b, int c, int d);
};

// FUNCTION: 00ae8720
bool Query_ProcessBoolResult(int p1, int p2, int p3, int p4) {
    __declspec(align(16)) char local_61[93];
    QueryObj* self = (QueryObj*)(local_61 + 1);
    char* r = self->Run(local_61, p1, p2, p3, p4);
    return *r != 0;
}
