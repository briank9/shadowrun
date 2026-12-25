// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0x170 of the object behind the pointer at offset 0xb04 equals 2.
struct Node { char pad_0[0x170]; int state; };
struct Ctx { char pad_0[0xb04]; Node* node; bool Check(); };

// FUNCTION: 0063cc60
bool Ctx::Check()
{
    return node->state == 2;
}
