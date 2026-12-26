// STATUS: MATCH
// DOES: [Animation] Stores the value behind the argument at +0x00 and returns the object; used by Serialize_TableOfInts and 2 more functions.
// NAME: Obj_Init_00b465f0
// FUNCTION: 00b465f0
struct CopyDst {
    unsigned int first;
    CopyDst& operator=(const CopyDst& o);
};

CopyDst& CopyDst::operator=(const CopyDst& o) {
    first = o.first;
    return *this;
}
