// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00bb4243
static unsigned Read_Be32_FromEax(const unsigned char* p) {
    return ((unsigned)p[0] << 24) | ((unsigned)p[1] << 16) | ((unsigned)p[2] << 8) | p[3];
}
unsigned Read_Be32_Caller(const unsigned char* p) {
    return Read_Be32_FromEax(p);
}
