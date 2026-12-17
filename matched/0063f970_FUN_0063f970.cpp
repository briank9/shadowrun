// STATUS: MATCH (automatch: twin of 00b465f0)
// FUNCTION: 0063f970
struct CopyDst {
    unsigned int first;
    CopyDst& operator=(const CopyDst& o);
};

CopyDst& CopyDst::operator=(const CopyDst& o) {
    first = o.first;
    return *this;
}
