// STATUS: MATCH
struct Node { char pad_0[0x170]; int state; };
struct Ctx { char pad_0[0xb04]; Node* node; bool Check(); };

// FUNCTION: 0063cc60
bool Ctx::Check()
{
    return node->state == 2;
}
