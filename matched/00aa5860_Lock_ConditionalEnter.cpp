// STATUS: MATCH
// DOES: [Physics] If the value at +0xa4 of the object is not zero, calls hkCriticalSection::Enter (0060a190) on the value at +0xa4; used by hkCpuAgentSectorJob and 2 more functions.
struct CriticalSection_Obj { void LockWithTrace(); };
struct Lock_ConditionalEnter_Obj {
    char pad_0[0xa4];
    CriticalSection_Obj* field_a4;
    void Lock_ConditionalEnter(int unused);
};
// FUNCTION: 00aa5860
void Lock_ConditionalEnter_Obj::Lock_ConditionalEnter(int unused)
{
    if (this->field_a4 != 0) {
        this->field_a4->LockWithTrace();
    }
}
