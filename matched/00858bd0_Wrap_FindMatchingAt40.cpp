// STATUS: MATCH (callee is a thiscall member of the same object (ecx kept))
// DOES: [AI] Chooses a plan that fits the given one out of the list at offset 0x40.
struct Ai_Obj {
    void Wrap_FindMatchingAt40(unsigned int a);
    void __thiscall Ai_FindSiblingCandidates(void* self, unsigned int a);
};

// FUNCTION: 0x00858bd0
void Ai_Obj::Wrap_FindMatchingAt40(unsigned int a)
{
    Ai_FindSiblingCandidates((char*)this + 0x40, a);
}
