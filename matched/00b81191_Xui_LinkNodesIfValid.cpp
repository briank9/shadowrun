// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Puts a menu element below another one at a place relative to a sibling.
// NAME: XuiElementInsertChild
struct GraphNode {
    unsigned int LinkNodes(unsigned int a, unsigned int b, unsigned int c);
};
extern unsigned int g_xuiKey;
GraphNode* __stdcall Lookup_ResolveHandleToValue(unsigned int handle, unsigned int key);
// FUNCTION: 00b81191
unsigned int __stdcall Xui_LinkNodesIfValid(unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p4)
{
    GraphNode* n = Lookup_ResolveHandleToValue(p1, g_xuiKey);
    if (!n)
        return 0x80300016;
    return n->LinkNodes(p2, p3, p4);
}
