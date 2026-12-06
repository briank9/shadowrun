// STATUS: 82.4% the "lea edx,[ecx+X]" in the original is emitted as "add ecx,X" by us (same size, 2 bytes differ in the call setup)
struct Ai_Obj {
    void Wrap_FindMatchingAt40(unsigned int a);
};
void __stdcall Ai_FindSiblingCandidates(void* self, unsigned int a);

// FUNCTION: 0x00858bd0
void Ai_Obj::Wrap_FindMatchingAt40(unsigned int a)
{
    Ai_FindSiblingCandidates((char*)this + 0x40, a);
}
