// STATUS: MATCH
// DOES: [Core] Calls virtual function 18 of the object with two values.
typedef int (__stdcall *VF_678260)(void* self, int a, int b);
struct Fwd678260 {
    int Forward(int a, int b);
};

// FUNCTION: 00678260
int Fwd678260::Forward(int a, int b)
{
    VF_678260 f = (VF_678260)(*(void***)this)[18];
    return f(this, a, b);
}
