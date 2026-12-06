// STATUS: MATCH
void __stdcall Ordinal_1082(void *p);

struct Ordinal_Holder {
    char pad_0[4];
    void w_Ordinal_1082();
};

// FUNCTION: 00668f90
void Ordinal_Holder::w_Ordinal_1082() {
    Ordinal_1082((char *)this + 4);
}
