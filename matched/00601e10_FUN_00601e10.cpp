// STATUS: MATCH (from scratch: thiscall byte copy returning this)
// DOES: [Core] Copies the first byte of the given record to offset 0 of the object and returns the object.
struct B {
    unsigned char v;
    B& FUN_00601e10(const unsigned char* p);
};

// FUNCTION: 00601e10
B& B::FUN_00601e10(const unsigned char* p)
{
    v = *p;
    return *this;
}
