// STATUS: PARTIAL (30.6%)
// FLAGS: /O1 /Gy
// FUNCTION: 00bb7250
struct Owner { char pad_0[0xa4]; int head; };
struct FreeNode { volatile int link0; volatile int link1; void PushFreeNode(int owner); };
void FreeNode::PushFreeNode(int owner) {
    *(int*)link1 = link0;
    ((int*)link0)[1] = link1;
    Owner* o = (Owner*)owner;
    link0 = o->head;
    o->head = (int)this;
}
