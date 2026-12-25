// STATUS: MATCH (flipped compare: v != 1.0f)
// DOES: [Lights] Returns whether the factor at offset 0x51c is not 1.
// Thiscall: returns whether the float field at +0x51c equals 1.0f.
struct Node { char pad[0x51c]; float v; bool Eq(); };

// FUNCTION: 00546c50
bool Node::Eq()
{
    return v != 1.0f;
}
