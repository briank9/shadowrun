// STATUS: MATCH
struct Obj {
    void Sub48(char* p);
    void Sub50(char* p);
    void Sub44(char* p);
    void ResetThree(char* p);
};

// FUNCTION: 00652b80
void Obj::ResetThree(char* p) {
    Sub48(p + 0x48);
    Sub50(p + 0x50);
    Sub44(p + 0x44);
}
