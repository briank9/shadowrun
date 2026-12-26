// STATUS: MATCH
// FUNCTION: 0x009933e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the hash number of a text (start 5381, times 33 plus each letter).
// NAME: Hash_DjbBytes_009933e0

unsigned long HashStr(const char* s) {
    unsigned long h = 5381;
    int c;
    while ((c = *s++) != 0)
        h = h * 33 + c;
    return h;
}
