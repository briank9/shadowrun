// STATUS: MATCH
// DOES: [Physics] Constructor of a hkNullCollisionFilter, the filter that lets everything through: sets its five vtables.
// NAME: hkNullCollisionFilter_ctorFinish
extern "C" char VT_0f30afc[], VT_0f30af0[], VT_0f30b14[], VT_0f30b08[], VT_0fcd4cc[], VT_0fcd4c0[], VT_0fcd4b4[], VT_0fcd4a8[], VT_0fcd49c[];
struct A5 { A5* Ctor(int unused); };
// FUNCTION: 00a5e9e0
A5* A5::Ctor(int) {
    char* p = (char*)this;
    int one = 1;
    *(unsigned short*)(p + 6) = (unsigned short)one;
    *(void* volatile*)(p + 8) = VT_0f30afc;
    *(void* volatile*)(p + 0xc) = VT_0f30af0;
    *(void* volatile*)(p + 0x10) = VT_0f30b14;
    *(void* volatile*)(p + 0x14) = VT_0f30b08;
    *(void* volatile*)(p) = VT_0fcd4cc;
    *(void* volatile*)(p + 8) = VT_0fcd4c0;
    *(void* volatile*)(p + 0xc) = VT_0fcd4b4;
    *(void* volatile*)(p + 0x10) = VT_0fcd4a8;
    *(void* volatile*)(p + 0x14) = VT_0fcd49c;
    *(int*)(p + 0x20) = one;
    return this;
}
