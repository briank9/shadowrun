// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Constructor of the writer for binary Havok files.
// NAME: hkBinaryPackfileWriter_ctor
extern const char* g_classnames;
struct hkPackfileWriter {
    hkPackfileWriter();
    void addSection(const char* name);
    virtual void vf00();
};
struct hkBinaryPackfileWriter : hkPackfileWriter {
    hkBinaryPackfileWriter();
};
// FUNCTION: 00b49f70
hkBinaryPackfileWriter::hkBinaryPackfileWriter() {
    addSection(g_classnames);
}
