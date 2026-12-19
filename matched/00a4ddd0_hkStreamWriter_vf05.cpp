// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkStreamWriter {
    void vf05(unsigned char* out);
};

// FUNCTION: 00a4ddd0
void hkStreamWriter::vf05(unsigned char* out) {
    *out = 0;
}
