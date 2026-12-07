// STATUS: 29.2% registers of param and p are swapped (original: p in esi, param in edi); ordering tweaks did not change it
struct NodeParam {
    void Helper1();
    void Helper2(NodeParam* a, int* b, int c, int d);
    char pad_0[4];
    int* field4;
};

struct NodeOwner {
    char pad_0[0xdc];
    int* cur;
    void ProcessWithParent(NodeParam* param);
};

// FUNCTION: 00867510
void NodeOwner::ProcessWithParent(NodeParam* param)
{
    int* p = cur;
    int v = *p;
    param->Helper1();
    param->Helper2(param, p, v, *param->field4);
}
