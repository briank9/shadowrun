// STATUS: 66.7% __stosd gives rep stosd; original sets ecx=25 before edi=this (ours the other way round)
// FUNCTION: 008c8890
extern "C" void __stosd(unsigned long*, unsigned long, unsigned int);
#pragma intrinsic(__stosd)
struct Array_ZeroDwords25_Obj {
    unsigned int* Array_ZeroDwords25();
};
unsigned int* Array_ZeroDwords25_Obj::Array_ZeroDwords25()
{
    __stosd((unsigned long*)this, 0, 25);
    return (unsigned int*)this;
}
