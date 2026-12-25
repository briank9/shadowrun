// STATUS: MATCH
// DOES: [Network] Counts to four and does nothing else.
// Empty counting loop: the original keeps the test at the top (cmp/jae, add, jmp back). The hkBool flag form
// stops cl from rotating the loop (see the UNROTATED TOP-TEST LOOPS lesson in matched/INSTRUCTIONS.md).
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

// FUNCTION: 0065ff60
void FUN_0065ff60() {
    unsigned int i = 0;
    hkBool done = false;
    do { if (done) break; if (i < 4) { i++; } else done = true; } while (true);
}
