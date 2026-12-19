// FUNCTION: 0098a500
struct ComErr {
    virtual void v0();
    int hr;
    void* info;
    void* msg;
    ComErr(int h, void* i) : hr(h), info(i), msg(0) {}
};
void __stdcall RaiseComErr(int hr, void* info) {
    throw ComErr(hr, info);
}
