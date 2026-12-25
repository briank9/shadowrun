// STATUS: MATCH (from twin 00858c10)
// DOES: [AI] Chooses a plan that fits the given one out of the list at offset 0x30.
struct Ai_Obj {
    void Wrap_FindMatchingAt30(unsigned int a);
    void __thiscall Ai_FindSiblingCandidates(void* self, unsigned int a);
};

// FUNCTION: 00858bb0
void Ai_Obj::Wrap_FindMatchingAt30(unsigned int a)
{
    Ai_FindSiblingCandidates((char*)this + 0x30, a);
}
