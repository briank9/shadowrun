// STATUS: MATCH
struct DetachedRefHolder {
    char pad_0[4];
    int flag;       // +4
    char pad_8[4];
    int ref;        // +0xc
    void SetDetachedRef(int* p);
};

// FUNCTION: 00978aa0
void DetachedRefHolder::SetDetachedRef(int* p)
{
    flag = 1;
    if (p != 0) {
        ref = p[1];
        return;
    }
    ref = 0;
}
