// STATUS: MATCH
// DOES: [Core] Marks the lock as free of an owner (-1 at offsets 0x28 and 0x2c) and leaves it (critical section at offset 0xc).
// FUN_00609d40 (20 bytes): two stores of -1, then return the result of a stdcall import on &member
extern "C" __declspec(dllimport) int __stdcall FUN_00609d40_import(void*);
struct S {
    char pad_0[0xc];
    int m_c;
    char pad_10[0x18];
    int m_28;
    int m_2c;
    int FUN_00609d40(void);
};

// FUNCTION: 00609d40
int S::FUN_00609d40(void) {
    m_28 = -1;
    m_2c = -1;
    return FUN_00609d40_import(&m_c);
}
