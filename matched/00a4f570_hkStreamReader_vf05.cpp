// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkStreamReader {
    void vf05(unsigned char* out);
};

// FUNCTION: 00a4f570
void hkStreamReader::vf05(unsigned char* out) {
    *out = 0;
}
