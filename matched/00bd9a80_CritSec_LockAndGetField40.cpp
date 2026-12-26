// STATUS: MATCH
// DOES: [Animation] Calls hkCriticalSection::Enter (0060a190) and returns the value at +0x40 of the object.
// FUNCTION: 0x00bd9a80
void CriticalSection_LockWithTrace();

struct CritSec {
    char pad_0[0x40];
    int field40;
    int LockAndGetField40(int unused);
};

int CritSec::LockAndGetField40(int unused)
{
    CriticalSection_LockWithTrace();
    return field40;
}
