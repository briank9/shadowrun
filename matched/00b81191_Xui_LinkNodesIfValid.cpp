// FLAGS: /O1 /Gy
// STATUS: 50.0% the original pushes the global and the stack params straight from memory (push [mem]); ours loads them into registers first, and lays out the error return as a separate block | improved from 24.5% by flags /O1 /Gy (units.py: compilation-unit flags)
struct GraphNode {
    unsigned int LinkNodes(unsigned int a, unsigned int b, unsigned int c);
};

extern const unsigned int g_xuiKey;

GraphNode* __stdcall Lookup_ResolveHandleToValue(unsigned int handle, unsigned int key);

// FUNCTION: 00b81191
unsigned int __stdcall Xui_LinkNodesIfValid(unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p4)
{
    GraphNode* n = Lookup_ResolveHandleToValue(p1, g_xuiKey);
    if (n != 0) {
        return n->LinkNodes(p2, p3, p4);
    }
    return 0x80300016;
}
