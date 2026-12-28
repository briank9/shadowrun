// STATUS: MATCH
// FUNCTION: 0x008634b0
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Weapons] Stores a number in hidden form, together with the difference to its old value; the first time the old value comes from the protected memory of the LIVE library.
// NAME: HiddenCounter_Set

void __stdcall Ordinal_5020(unsigned int a, unsigned int b, unsigned int* out);

struct Bits {
    unsigned int m_val;
    unsigned char m_dirty;
    unsigned char pad_05[3];
    unsigned int pad_08;
    unsigned int m_a;
    unsigned int m_b;
    unsigned int m_xor;

    void setMasked(unsigned int v);
};

void Bits::setMasked(unsigned int v)
{
    unsigned int cur;
    if (m_dirty != 0) {
        Ordinal_5020(m_a, m_b, &cur);
    } else {
        cur = (~m_val & m_xor) | (~m_xor & m_val);
    }
    unsigned int x = (~v & cur) | (~cur & v);
    m_val = v;
    m_dirty = 0;
    m_xor = x;
}
