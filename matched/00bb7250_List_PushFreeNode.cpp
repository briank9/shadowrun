// STATUS: 0.0% not started
// FLAGS: /O1 /Gy
struct Owner {
    char pad_0[0xa4];
    int head;
};

struct FreeNode {
    int link0;
    int link1;
    void PushFreeNode(int owner);
};

// FUNCTION: 00bb7250
void FreeNode::PushFreeNode(int owner)
{
    *(int*)link1 = link0;
    *(int*)(link0 + 4) = link1;
    link0 = ((Owner*)owner)->head;
    ((Owner*)owner)->head = (int)this;
}
