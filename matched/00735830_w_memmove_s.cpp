// STATUS: 1.8% vector-like guess; original sub eax,ecx of the same reg (last-last) with jle guard, memmove_s dllimport args dst=first, src=last
extern "C" __declspec(dllimport) void* __cdecl memmove_s(void* d, unsigned dn, const void* s, unsigned n);
struct VecI {
    int* pad0_[0x44 / 4];
    int* first;   // +0x44
    int* last;    // +0x48
    void Fn();
};
// FUNCTION: 00735830
void VecI::Fn() {
    int* e = last;
    if (first != e) {
        int* p = (int*)((char*)first + ((char*)e - (char*)last));
        memmove_s(first, (char*)e - (char*)first, e, (char*)e - (char*)e);
        last = p;
    }
}
