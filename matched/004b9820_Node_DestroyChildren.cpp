// STATUS: MATCH
// DOES: [Animation] Removes a node of the pose mix and all nodes below it.
// NAME: PoseNode::~PoseNode
void __stdcall Mem_FreeOrRelease(void* ptr, void* owner) throw();
extern void* DAT_011e86d8;

struct IntrusiveList {
    void PushFront(void* n);
};
extern IntrusiveList* g_list_0x1277b34;

struct Node;

struct ChildArray {
    int count;
    int cap;
    Node** data;
    ~ChildArray() { if (data != 0) Mem_FreeOrRelease(data, DAT_011e86d8); }
};

struct Node {
    char pad_0[0xc];
    ChildArray children;
    ~Node();
    static void operator delete(void* p) { g_list_0x1277b34->PushFront(p); }
};

// FUNCTION: 004b9820
Node::~Node()
{
    for (int i = 0; i < children.count; i++) {
        Node* c = children.data[i];
        if (c != 0)
            delete c;
    }
}
