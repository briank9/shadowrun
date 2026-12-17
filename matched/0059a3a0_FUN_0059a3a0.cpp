// STATUS: MATCH (automatch: twin of 00b465f0)
// FUNCTION: 0059a3a0
struct CopyDst {
    unsigned int first;
    CopyDst& operator=(const CopyDst& o);
};

CopyDst& CopyDst::operator=(const CopyDst& o) {
    first = o.first;
    return *this;
}
