// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkStreamReader {
    void vf08(unsigned char* out);
};

// FUNCTION: 00a4f580
void hkStreamReader::vf08(unsigned char* out) {
    *out = 0;
}
