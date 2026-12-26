// STATUS: MATCH
// DOES: [Containers] Calls a function for every entry of a zero-ended list.
// NAME: PointerList_CallEach_00b4ff00
struct Unl6894_Cb {
    virtual void v0();
    virtual void v1();
    virtual void Call(int x);
    void Run(int* arr);
};

// FUNCTION: 00b4ff00
void Unl6894_Cb::Run(int* arr) {
    for (int* p = arr; *p; ++p)
        Call(*p);
}
