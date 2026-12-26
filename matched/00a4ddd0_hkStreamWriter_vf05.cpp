// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Clears the value behind the argument; virtual function 05 of hkStreamWriter and 2 more classes.
// NAME: Obj_Clear_00a4ddd0

struct hkStreamWriter {
    void vf05(unsigned char* out);
};

// FUNCTION: 00a4ddd0
void hkStreamWriter::vf05(unsigned char* out) {
    *out = 0;
}
