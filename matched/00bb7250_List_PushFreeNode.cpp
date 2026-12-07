// STATUS: 25.0% first 3 insns match; 2nd store and owner->head tail differ in register order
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
    int n0 = link0;
    int* p1 = (int*)link1;
    *p1 = n0;
    int* p0 = (int*)n0;
    p0[1] = link1;
    Owner* o = (Owner*)owner;
    link0 = o->head;
    o->head = (int)this;
}
