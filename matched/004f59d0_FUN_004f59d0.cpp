// STATUS: MATCH
// NAME: NetworkCounterTable_Get
// DOES: [Network] Returns the value of a network counter; creates the counter when it is missing.
struct Q4f59d0 {
    int f_0;
    int f_4;
};
Q4f59d0* __stdcall FUN_004f57c0(void* p);
// FUNCTION: 004f59d0
int __stdcall FUN_004f59d0(void* p)
{
    Q4f59d0* r = FUN_004f57c0(p);
    return r->f_4;
}
