// STATUS: MATCH
// NAME: Netlib::Overlapped::GetResult
// DOES: [Network] Returns the result of a request to the LIVE library (XGetOverlappedResult) without waiting.
void __stdcall Ordinal_1083(void* p, int a, int b);
struct W_Ord1083Holder {
    char pad_0[4];
    void w_Ordinal_1083();
};
// FUNCTION: 00668f80
void W_Ord1083Holder::w_Ordinal_1083() {
    Ordinal_1083((char*)this + 4, 0, 0);
}
