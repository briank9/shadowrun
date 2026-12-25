// STATUS: MATCH
// NAME: HavokError::IsError
// DOES: [Physics] Returns whether a message is a real error (kind 2 or 3) and switched on; virtual function 2 of HavokError.
struct HavokError {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual char* Query(int* p, int v);
    int vf02(int a, int b, int c, int d, int e);
};

// FUNCTION: 0061a3a0
int HavokError::vf02(int a, int b, int c, int d, int e) {
    char* pc = Query(&b, b);
    if (*pc == 0) return 0;
    if (a != 2 && a != 3) return 0;
    return 1;
}
