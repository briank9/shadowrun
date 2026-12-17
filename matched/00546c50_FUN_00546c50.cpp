// STATUS: 96.7% (only the lahf/jp vs jnp branch layout after ucomiss differs)
// Thiscall: returns whether the float field at +0x51c equals 1.0f.
struct Node { char pad[0x51c]; float v; bool Eq(); };

// FUNCTION: 00546c50
bool Node::Eq()
{
    return v == 1.0f;
}
