// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Clears the value behind the argument; virtual function 08 of hkStreamReader and 1 more class.
// NAME: Obj_Clear_00a4f580

struct hkStreamReader {
    void vf08(unsigned char* out);
};

// FUNCTION: 00a4f580
void hkStreamReader::vf08(unsigned char* out) {
    *out = 0;
}
