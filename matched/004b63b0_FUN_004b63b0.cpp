// STATUS: MATCH
// DOES: [Debug] Creates a record from a shared text and a formatted message; the third argument chooses one of two formats.
struct S {
    int f_0;
    void Base_00467930(int a);
    void FUN_004b63b0(int a1, int a2, int a3);
};
extern int g_f1e5a0;
extern int g_f1e590;
void Api_004123b0(void* a, void* b, int c);

// FUNCTION: 004b63b0
void S::FUN_004b63b0(int a1, int a2, int a3)
{
    Base_00467930(a1);
    void* g = a3 ? (void*)&g_f1e5a0 : (void*)&g_f1e590;
    Api_004123b0((char*)this + 4, g, a2);
}
