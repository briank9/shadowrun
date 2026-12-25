// STATUS: MATCH (callee is a thiscall member of the same object (ecx kept))
// DOES: [AI] Chooses a plan that fits the given one out of the list at offset 0x60.
struct Ai_Obj {
    void Wrap_FindMatchingAt60(unsigned int a);
    void __thiscall Ai_FindSiblingCandidates(void* self, unsigned int a);
};

// FUNCTION: 0x00858c10
void Ai_Obj::Wrap_FindMatchingAt60(unsigned int a)
{
    Ai_FindSiblingCandidates((char*)this + 0x60, a);
}
