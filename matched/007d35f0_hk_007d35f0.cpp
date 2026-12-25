// STATUS: MATCH
// DOES: [Weapons] Returns the byte at offset 0x344 of the object that the weapon in the present slot refers to (reference at offset 0x1c), or false without a weapon.
struct Target_7d35f0 { char pad[0x344]; unsigned char m_344; };
struct Sub_7d35f0 { Target_7d35f0* Lookup2(); };
struct Node_7d35f0 { char pad[0x1c]; Sub_7d35f0 m_1c; };
struct Entry_7d35f0 { int m_h; Node_7d35f0* Lookup(); };
struct Obj_7d35f0 {
    char pad[0x833];
    unsigned char m_833;
    char pad2[4];
    Entry_7d35f0 m_arr[4];
    unsigned char fn();
};

// FUNCTION: 007d35f0
unsigned char Obj_7d35f0::fn()
{
    if (m_833 < 4) {
        Node_7d35f0* n = m_arr[m_833].Lookup();
        if (n)
            return n->m_1c.Lookup2()->m_344;
    }
    return 0;
}
