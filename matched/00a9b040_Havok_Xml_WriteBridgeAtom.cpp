// FUNCTION: 0x00a9b040
extern const char* g_atoms;
extern const char* g_bridgeAtom;
extern short g_flag;
struct Node {
    int a;
    int b;
    void Init(void* src, const char* name);
    Node* FindChild(Node* out, const char* name, Node** ctx);
    void CopyPair();
};
extern short GetFlag(Node* n);
extern void WriteBridgeType(void* out, void* arg);

void Xml_WriteBridgeAtom(void* arg, void** src) {
    Node n1;
    Node n2;
    n1.Init(src, g_atoms);
    if (g_flag == -1) {
        g_flag = GetFlag(&n1);
    }
    Node* ctx = (Node*)*src;
    n1.FindChild(&n2, g_bridgeAtom, &ctx)->CopyPair();
    WriteBridgeType(&n2, arg);
}
