// STATUS: MATCH
// DOES: [Files] Constructor of a stream that only counts bytes: position and length 0.
// NAME: hkOffsetOnlyStreamWriter_ctor
struct hkReferencedObject_560 {
    unsigned short memSize;
    unsigned short refCount;
    virtual ~hkReferencedObject_560();
    hkReferencedObject_560() : refCount(1) {}
};
struct hkOffsetOnlyStreamWriter : hkReferencedObject_560 {
    int f08;
    int f0c;
    hkOffsetOnlyStreamWriter();
};

// FUNCTION: 00bdb560 ??0hkOffsetOnlyStreamWriter@@QAE@XZ
hkOffsetOnlyStreamWriter::hkOffsetOnlyStreamWriter()
{
    f08 = 0;
    f0c = 0;
}
