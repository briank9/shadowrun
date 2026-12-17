// STATUS: 0.0 partial: original has a 4-byte frame (push ecx / pop ecx) and keeps (end-begin)>>2 as sar + je; plain and volatile local forms give test/0xfffffffc instead
struct Ctr {
    int pad0;
    int begin;
    int end;
    void Trim();
};

// FUNCTION: 00463600
void Ctr::Trim() {
    if (begin != 0) {
        int n = (end - begin) >> 2;
        if (n != 0) {
            end = end - 4;
        }
    }
}
