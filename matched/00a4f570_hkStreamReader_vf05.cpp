// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Clears the value behind the argument; virtual function 05 of hkStreamReader and 1 more class.
// NAME: Obj_Clear_00a4f570

struct hkStreamReader {
    void vf05(unsigned char* out);
};

// FUNCTION: 00a4f570
void hkStreamReader::vf05(unsigned char* out) {
    *out = 0;
}
