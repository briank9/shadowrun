// STATUS: MATCH (if a->m_p byte|=flags else m_mask|=flags)
// DOES: [Physics] Adds marks to a constraint that is known already, or keeps them for the new one.
// NAME: hkDeferredConstraintOwner_addCallbackRequest
// FUNCTION: 00ad9c20
struct Sub_00ad9c20 {
    unsigned char m_pad[0x12];
    unsigned char m_byte;
};
struct Arg_00ad9c20 {
    unsigned char m_pad[0x28];
    Sub_00ad9c20* m_p;
};
struct hkDeferredConstraintOwner {
    virtual void vf04(Arg_00ad9c20* a, int flags);
    unsigned char m_pad[0x1c];
    int m_mask;
};
void hkDeferredConstraintOwner::vf04(Arg_00ad9c20* a, int flags) {
    if (a->m_p) {
        a->m_p->m_byte |= (unsigned char)flags;
    } else {
        m_mask |= flags;
    }
}
