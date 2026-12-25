// STATUS: MATCH (automatch: twin of 00b465f0)
// DOES: [Shared] Copies the first 32-bit value of the given record to offset 0 of the object and returns the object.
// FUNCTION: 004cc320
struct CopyDst {
    unsigned int first;
    CopyDst& operator=(const CopyDst& o);
};

CopyDst& CopyDst::operator=(const CopyDst& o) {
    first = o.first;
    return *this;
}
