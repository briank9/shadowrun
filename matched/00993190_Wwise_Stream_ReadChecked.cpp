// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads an exact number of bytes from a bank; returns the error 0x38 when fewer came.
struct Stream {
    int ReadBytes(void* buf, int size, int* read);
    int ReadChecked(void* buf, int size);
};
// FUNCTION: 00993190
int Stream::ReadChecked(void* buf, int size) {
    int read = 0;
    int res = ReadBytes(buf, size, &read);
    if (res == 1 && size != read) {
        res = 0x38;
    }
    return res;
}
